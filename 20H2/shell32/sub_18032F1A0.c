/*
 * XREFs of sub_18032F1A0 @ 0x18032F1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008040 @ 0x180008040 (sub_180008040.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032F1A0(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  void *v9; // [rsp+20h] [rbp-30h] BYREF
  int v10; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v11[4]; // [rsp+2Ch] [rbp-24h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = sub_180008040(0LL, (__int64)&xmmword_1805F61D8, &stru_1805F8EE8, &v9);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v10 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v10);
    if ( v4 >= 0 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= v10 )
          break;
        if ( (unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 24), v6, v11) )
        {
          v4 = 0;
          if ( (v11[0] & 4) == 0 )
          {
            v7 = *(_QWORD *)(a1 + 16);
            memset(&pvar, 0, sizeof(pvar));
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v7 + 88LL))(
                   v7,
                   (unsigned int)v6,
                   &pvar);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v9 + 72LL))(v9, &pvar);
              PropVariantClear(&pvar);
            }
          }
        }
        else
        {
          v4 = -2147467259;
        }
        ++v6;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 40LL))(v9, a2);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
