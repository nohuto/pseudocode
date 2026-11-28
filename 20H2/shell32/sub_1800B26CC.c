/*
 * XREFs of sub_1800B26CC @ 0x1800B26CC
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800B7B5C @ 0x1800B7B5C (sub_1800B7B5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B26CC(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  *a3 = 0;
  while ( (!*(_DWORD *)(a1 + 104) || !*a3)
       && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &pv,
             v11) )
  {
    v3 = 0;
    if ( !*(_DWORD *)(a1 + 64) )
      goto LABEL_5;
    if ( *(_DWORD *)(a1 + 44) != 2 )
    {
      v3 = -2147467259;
LABEL_5:
      if ( v3 >= 0 )
      {
        v3 = sub_1800B7B5C(&pv, v7, &v9);
        if ( v3 >= 0 )
        {
          *a3 = 1;
          if ( !*(_DWORD *)(a1 + 104) )
          {
            if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 136), 0x7FFFFFFF, v9) == -1 )
            {
              v3 = -2147024882;
            }
            else
            {
              v3 = 0;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      goto LABEL_11;
    }
    v3 = -2147483638;
LABEL_11:
    CoTaskMemFree(pv);
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  return (unsigned int)v3;
}
