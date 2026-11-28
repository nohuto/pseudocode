/*
 * XREFs of sub_1802BD43C @ 0x1802BD43C
 * Callers:
 *     sub_1802BB570 @ 0x1802BB570 (sub_1802BB570.c)
 *     sub_1802BBA30 @ 0x1802BBA30 (sub_1802BBA30.c)
 *     sub_1802BBA60 @ 0x1802BBA60 (sub_1802BBA60.c)
 * Callees:
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 *     sub_18027A380 @ 0x18027A380 (sub_18027A380.c)
 *     sub_1802BB8E4 @ 0x1802BB8E4 (sub_1802BB8E4.c)
 *     sub_1802BBC9C @ 0x1802BBC9C (sub_1802BBC9C.c)
 *     sub_1802BC910 @ 0x1802BC910 (sub_1802BC910.c)
 *     sub_1805165F0 @ 0x1805165F0 (sub_1805165F0.c)
 */

__int64 __fastcall sub_1802BD43C(__int64 a1)
{
  _QWORD *v1; // rsi
  int v3; // ebx
  IUnknown *v4; // rcx
  int v5; // esi
  int v6; // eax
  __int64 v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  void *v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 64) )
  {
    return 0;
  }
  else
  {
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805FDD10, &ppvOut);
    if ( v3 >= 0 )
    {
      v3 = sub_1802BBC9C((__int64)ppvOut, v1);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 24LL))(*v1, a1 + 28);
        if ( v3 >= 0
          || (v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, a1 + 28), v3 >= 0) )
        {
          if ( (int)SHELL32_851((__int128 *)(a1 + 28), (__int64)&stru_1805FE7A8, (__int64)&v11) >= 0 )
          {
            v4 = (IUnknown *)ppvOut;
            *(_DWORD *)(a1 + 72) = 0;
            v5 = 0;
            if ( SHGetItemFromObject(v4, &stru_1805F46A0, &ppv) >= 0 )
            {
              if ( (int)sub_1805165F0(ppv, &v12) >= 0 )
              {
                v6 = sub_18027A380(v12);
                v7 = v12;
                *(_DWORD *)(a1 + 76) = v6;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              if ( (int)sub_1802BB8E4((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv, &v13) >= 0 )
              {
                v5 = 1;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              if ( v5 )
                goto LABEL_17;
            }
            if ( !(unsigned int)sub_1802BC910((IUnknown *)ppvOut, v11)
              || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 112LL))(v11, &v14) >= 0 && v14 == 1 )
            {
LABEL_17:
              *(_DWORD *)(a1 + 72) |= 1u;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v3;
}
