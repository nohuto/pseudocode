/*
 * XREFs of sub_18006AE98 @ 0x18006AE98
 * Callers:
 *     sub_18006B080 @ 0x18006B080 (sub_18006B080.c)
 *     sub_18043192C @ 0x18043192C (sub_18043192C.c)
 * Callees:
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_18006A79C @ 0x18006A79C (sub_18006A79C.c)
 *     sub_1800C6788 @ 0x1800C6788 (sub_1800C6788.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18006AE98(__int64 a1)
{
  __int16 v2; // r8

  sub_18006A79C(a1);
  if ( (*(_DWORD *)(a1 + 856) & 1) == 0 )
  {
    if ( !(unsigned int)sub_1800C6788(a1) || (*(_BYTE *)(a1 + 1000) & 1) != 0 )
    {
      if ( (v2 & 0x200) == 0 && (*(_BYTE *)(a1 + 1000) & 0x20) == 0 )
        goto LABEL_11;
    }
    else if ( (v2 & 0x200) == 0 )
    {
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 840), 4294967280LL, 256LL);
      if ( (*(_BYTE *)(a1 + 1000) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 424LL))(*(_QWORD *)(a1 + 880), 0LL);
      api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 840), 4294967280LL, 256LL);
      goto LABEL_11;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 424LL))(*(_QWORD *)(a1 + 880), 0LL);
LABEL_11:
    sub_1800690EC(a1);
  }
}
