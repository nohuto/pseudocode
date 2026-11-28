/*
 * XREFs of sub_18040B710 @ 0x18040B710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18008A82C @ 0x18008A82C (sub_18008A82C.c)
 *     sub_18008A8E0 @ 0x18008A8E0 (sub_18008A8E0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040D160 @ 0x18040D160 (sub_18040D160.c)
 *     sub_18040D3DC @ 0x18040D3DC (sub_18040D3DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040B710(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  LPVOID v9[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620C00, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  sub_18008A82C(*(unsigned int *)(a1 + 160), (__int64)&unk_180642B98, (unsigned int *)(a1 + 164));
  v4 = PSCreateMemoryPropertyStore(&stru_1805F8C98, (void **)(a1 + 80));
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 180) )
    {
      v9[0] = 0LL;
      if ( *(_QWORD *)(a1 + 72) )
      {
        v4 = sub_1800D5178((__int64 *)(a1 + 72), &stru_1805F5500, v9, 1);
        if ( v4 >= 0 )
          sub_18040D3DC(a1, *(unsigned int *)(a1 + 180), v9[0]);
      }
      else
      {
        v4 = -2147467259;
      }
      sub_180005630((__int64 *)v9);
    }
    else
    {
      sub_18040D160(a1, *(unsigned int *)(a1 + 176));
    }
  }
  if ( !*(_DWORD *)(a1 + 116) )
    *(_DWORD *)(a1 + 116) = 1;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(
      v5,
      L"MetadataExtractorWorkItem",
      0LL,
      1LL);
    *(_DWORD *)(a1 + 112) = 1;
  }
  sub_18008A8E0(*(unsigned int *)(a1 + 160), (__int64)&unk_180642B98, *(_DWORD *)(a1 + 164));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180622270, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return (unsigned int)v4;
}
