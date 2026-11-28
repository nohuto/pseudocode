/*
 * XREFs of sub_18047D5FC @ 0x18047D5FC
 * Callers:
 *     sub_18047D480 @ 0x18047D480 (sub_18047D480.c)
 *     sub_18047E11C @ 0x18047E11C (sub_18047E11C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047C7C4 @ 0x18047C7C4 (sub_18047C7C4.c)
 *     sub_18047CBC4 @ 0x18047CBC4 (sub_18047CBC4.c)
 *     sub_18047D3F0 @ 0x18047D3F0 (sub_18047D3F0.c)
 *     sub_18047D720 @ 0x18047D720 (sub_18047D720.c)
 */

__int64 __fastcall sub_18047D5FC(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rbx
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17[2]; // [rsp+30h] [rbp-48h] BYREF

  v8 = 1;
  if ( (unsigned int)sub_18047CBC4(a1, a4) )
  {
    if ( !*(_DWORD *)(a1 + 76) && (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v9, &stru_180621520, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
    sub_18047D720(a1);
    CoTaskMemFree(*(LPVOID *)(a1 + 64));
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    v8 = sub_180062A10(v12, v11, a4, v13, v16, (char **)(a1 + 64));
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)(a1 + 76) )
      {
        *(_DWORD *)(a1 + 72) = 1;
      }
      else
      {
        v8 = sub_18047C7C4(a1, a2, a3, (__int64)a4, v17);
        if ( v8 >= 0 )
        {
          v14 = v17[0];
          v8 = sub_18047D3F0(v17[0]);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v14 + 32) + 16LL))(v14 + 32);
        }
      }
    }
  }
  return (unsigned int)v8;
}
