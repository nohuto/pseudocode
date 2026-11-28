/*
 * XREFs of GetMBDefaultComp @ 0x1800B4B10
 * Callers:
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetMBCompMB @ 0x1800B4610 (GetMBCompMB.c)
 *     GetMBCompSB @ 0x1800B49C8 (GetMBCompSB.c)
 */

__int64 __fastcall GetMBDefaultComp(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        char *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        int a8)
{
  __int64 v8; // rax
  _WORD *v9; // rbx
  unsigned int v10; // esi
  char *v11; // r14
  unsigned int v14; // r14d
  _DWORD *v15; // r15
  __int16 v16; // r12
  _DWORD *v18; // r15
  unsigned __int16 v19; // r12
  unsigned __int64 v20; // r15
  _DWORD *v21; // r12
  int MBCompSB; // eax
  _DWORD *v23; // r12
  int MBCompMB; // eax
  _DWORD v25[4]; // [rsp+50h] [rbp-10h] BYREF

  v8 = a1[2];
  v9 = a2;
  v10 = 0;
  v11 = a4;
  if ( !a5 )
  {
    v14 = a8 | 0x80000000;
    if ( *(_WORD *)(v8 + 2) == 1 )
    {
      if ( (unsigned __int64)a2 < a3 )
      {
        v15 = a7;
        v16 = a6;
        do
          v10 += GetMBCompSB(a1, v14, v9++, (char *)&a5, (unsigned __int64)&a5 + 2, v10, v16, v15, v25);
        while ( (unsigned __int64)v9 < a3 );
      }
    }
    else if ( (unsigned __int64)a2 < a3 )
    {
      v18 = a7;
      v19 = a6;
      do
        v10 += GetMBCompMB(a1, v14, v9++, (unsigned __int8 *)&a5, (unsigned __int64)&a5 + 2, v10, v19, v18, v25);
      while ( (unsigned __int64)v9 < a3 );
    }
    return v10;
  }
  v20 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(v8 + 2) == 1 )
  {
    if ( (unsigned __int64)a2 < a3 )
    {
      v21 = a7;
      do
      {
        MBCompSB = GetMBCompSB(a1, a8, v9, v11, v20, v10, a6, v21, v25);
        if ( v25[0] )
          break;
        v10 += MBCompSB;
        ++v9;
        v11 += MBCompSB;
      }
      while ( (unsigned __int64)v9 < a3 );
      goto LABEL_21;
    }
    return v10;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return v10;
  v23 = a7;
  do
  {
    MBCompMB = GetMBCompMB(a1, a8, v9, (unsigned __int8 *)v11, v20, v10, a6, v23, v25);
    if ( v25[0] )
      break;
    v10 += MBCompMB;
    ++v9;
    v11 += MBCompMB;
  }
  while ( (unsigned __int64)v9 < a3 );
LABEL_21:
  if ( (unsigned __int64)v9 >= a3 )
    return v10;
  SetLastError_0(0x7Au);
  return 0LL;
}
