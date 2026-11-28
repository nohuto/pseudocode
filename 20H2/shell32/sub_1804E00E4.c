/*
 * XREFs of sub_1804E00E4 @ 0x1804E00E4
 * Callers:
 *     sub_18009332C @ 0x18009332C (sub_18009332C.c)
 *     sub_1804DA390 @ 0x1804DA390 (sub_1804DA390.c)
 * Callees:
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AF7EC @ 0x1802AF7EC (sub_1802AF7EC.c)
 *     sub_1804E0D48 @ 0x1804E0D48 (sub_1804E0D48.c)
 */

void __fastcall sub_1804E00E4(__int64 a1, __int64 *a2, int a3)
{
  __int64 v6; // rcx
  char v7; // al
  const wchar_t *v8; // r9
  _BYTE v9[528]; // [rsp+20h] [rbp-238h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_DWORD *)a1 = *(_DWORD *)(a1 + 4);
    sub_1804E0D48();
    if ( !a3 )
      goto LABEL_13;
    v7 = qword_1806DA480;
    if ( (qword_1806DA480 & 1) == 0 )
      goto LABEL_13;
    if ( a3 == 1 )
    {
      v6 = *a2;
      if ( *a2 )
      {
        if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v6 + 32LL))(v6, v9, 260LL) >= 0 )
        {
          if ( (qword_1806DA480 & 1) != 0 )
          {
            v8 = (const wchar_t *)v9;
LABEL_12:
            sub_1802AF7EC(v6, &stru_180622AF0, *(_DWORD *)a1, v8);
            goto LABEL_13;
          }
          goto LABEL_13;
        }
        v7 = qword_1806DA480;
      }
    }
    if ( (v7 & 1) != 0 )
    {
      v8 = L"(Not Available)";
      goto LABEL_12;
    }
LABEL_13:
    sub_1800C9634(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"ImageColor", *(_DWORD *)a1);
    *(_BYTE *)(a1 + 17) = 1;
    return;
  }
  *(_BYTE *)(a1 + 16) = 1;
}
