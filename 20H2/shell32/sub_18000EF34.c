/*
 * XREFs of sub_18000EF34 @ 0x18000EF34
 * Callers:
 *     sub_18000EDF8 @ 0x18000EDF8 (sub_18000EDF8.c)
 * Callees:
 *     sub_18000F030 @ 0x18000F030 (sub_18000F030.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_831 @ 0x18021B8C0 (SHELL32_831.c)
 *     sub_18056CB60 @ 0x18056CB60 (sub_18056CB60.c)
 */

__int64 __fastcall sub_18000EF34(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  int v8; // edx
  int v9; // ecx
  void *v11[9]; // [rsp+40h] [rbp-48h] BYREF

  *(_OWORD *)(a1 + 56) = *a2;
  v7 = sub_18000F030(a1, a4);
  if ( v7 >= 0 )
  {
    SHCORE_126(a3, L"FriendlyName", a1 + 72, 260LL);
    SHCORE_126(a3, L"Description", a1 + 592, 260LL);
    if ( (int)SHCORE_126(a3, L"AppliesTo", a1 + 1112, 260LL) >= 0 )
    {
      v11[0] = 0LL;
      sub_18001D3AC(v11);
      v7 = SHELL32_831((int)&dword_18064FA48, (int)a1 + 1112, v11);
      sub_18001D3AC(v11);
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, a1 + 1632);
      if ( v7 >= 0 && (qword_1806DA480 & 1) != 0 )
        sub_18056CB60(v9, v8, a1 + 56, a1 + 72, a1 + 592, a1 + 1112, *(_DWORD *)(a1 + 1632));
    }
  }
  return (unsigned int)v7;
}
