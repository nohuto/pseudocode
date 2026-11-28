/*
 * XREFs of GetMBDefaultComp @ 0x1800560B8
 * Callers:
 *     WideCharToMultiByte @ 0x180054ED0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetMBCompSB @ 0x180056184 (GetMBCompSB.c)
 *     GetMBCompMB @ 0x1800CB600 (GetMBCompMB.c)
 */

__int64 __fastcall GetMBDefaultComp(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        int a5,
        __int16 a6,
        __int64 a7,
        int a8)
{
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  unsigned int v10; // esi
  int v11; // r14d
  int v13; // r13d
  __int64 v14; // r15
  __int64 v15; // r12
  int MBCompSB; // eax
  unsigned int v18; // r14d
  __int64 v19; // r15
  __int16 v20; // r12
  __int64 v21; // r15
  __int16 v22; // r12
  __int64 v23; // r12
  int MBCompMB; // eax
  _DWORD v25[4]; // [rsp+50h] [rbp-10h] BYREF

  v8 = *(_QWORD *)(a1 + 16);
  v9 = a2;
  v10 = 0;
  v11 = a4;
  v13 = a1;
  if ( !a5 )
  {
    v18 = a8 | 0x80000000;
    if ( *(_WORD *)(v8 + 2) == 1 )
    {
      if ( a2 < a3 )
      {
        v19 = a7;
        v20 = a6;
        do
        {
          v10 += GetMBCompSB(v13, v18, v9, (unsigned int)&a5, (__int64)&a5 + 2, v10, v20, v19, (__int64)v25);
          v9 += 2LL;
        }
        while ( v9 < a3 );
      }
    }
    else if ( a2 < a3 )
    {
      v21 = a7;
      v22 = a6;
      do
      {
        v10 += GetMBCompMB(v13, v18, v9, (unsigned int)&a5, (__int64)&a5 + 2, v10, v22, v21, (__int64)v25);
        v9 += 2LL;
      }
      while ( v9 < a3 );
    }
    return v10;
  }
  v14 = a4 + a5;
  if ( *(_WORD *)(v8 + 2) == 1 )
  {
    if ( a2 >= a3 )
      return v10;
    v15 = a7;
    do
    {
      MBCompSB = GetMBCompSB(v13, a8, v9, v11, v14, v10, a6, v15, (__int64)v25);
      if ( v25[0] )
        break;
      v10 += MBCompSB;
      v9 += 2LL;
      v11 += MBCompSB;
    }
    while ( v9 < a3 );
  }
  else
  {
    if ( a2 >= a3 )
      return v10;
    v23 = a7;
    do
    {
      MBCompMB = GetMBCompMB(v13, a8, v9, v11, v14, v10, a6, v23, (__int64)v25);
      if ( v25[0] )
        break;
      v10 += MBCompMB;
      v9 += 2LL;
      v11 += MBCompMB;
    }
    while ( v9 < a3 );
  }
  if ( v9 >= a3 )
    return v10;
  SetLastError_0(0x7Au);
  return 0LL;
}
