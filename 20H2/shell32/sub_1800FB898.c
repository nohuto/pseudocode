/*
 * XREFs of sub_1800FB898 @ 0x1800FB898
 * Callers:
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 *     sub_1803539D0 @ 0x1803539D0 (sub_1803539D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FB898(__int64 a1, _WORD *a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbp
  __int64 v4; // r14
  unsigned int v6; // edi
  _WORD *v7; // rsi
  __int64 v8; // r9
  signed int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int16 v12; // ax
  _WORD *v13; // rax

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  v4 = a3;
  v6 = 0;
  *a2 = 0;
  v7 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v8 = *(_QWORD *)(a1 + 232);
  if ( v8 )
  {
    v9 = 0;
    v10 = (unsigned int)v4;
    if ( (unsigned __int64)(v4 - 1) > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( (_DWORD)v4 )
        *v7 = 0;
    }
    else
    {
      if ( (_DWORD)v4 )
      {
        v11 = v8 - (_QWORD)v7;
        do
        {
          if ( !(2147483646LL - (unsigned int)v4 + v10) )
            break;
          v12 = *(_WORD *)((char *)v7 + v11);
          if ( !v12 )
            break;
          *v7++ = v12;
          --v10;
        }
        while ( v10 );
      }
      v13 = v7 - 1;
      if ( v10 )
        v13 = v7;
      v9 = v10 == 0 ? 0x8007007A : 0;
      *v13 = 0;
    }
    v6 = v9;
  }
  LeaveCriticalSection(v3);
  return v6;
}
