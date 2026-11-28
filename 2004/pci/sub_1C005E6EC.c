/*
 * XREFs of sub_1C005E6EC @ 0x1C005E6EC
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     sub_1C0046020 @ 0x1C0046020 (sub_1C0046020.c)
 */

char __fastcall sub_1C005E6EC(__int64 a1)
{
  __int64 v1; // rbx
  int v5; // [rsp+50h] [rbp+8h] BYREF
  ULONG v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 4;
  if ( IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v1 + 128), DevicePropertyInstallState, 4u, &v5, &v6) < 0 || v5 )
    return 1;
  if ( (*(_DWORD *)(a1 + 96) & 1) != 0 )
    return (unsigned int)sub_1C0046020(v1, (const WCHAR *)L"ASPMOptOut") == 2;
  else
    return (unsigned int)sub_1C0046020(v1, (const WCHAR *)L"ASPMOptIn") != 2;
}
