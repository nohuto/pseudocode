/*
 * XREFs of sub_1C005E3A8 @ 0x1C005E3A8
 * Callers:
 *     sub_1C004C62C @ 0x1C004C62C (sub_1C004C62C.c)
 * Callees:
 *     sub_1C0046020 @ 0x1C0046020 (sub_1C0046020.c)
 */

__int64 __fastcall sub_1C005E3A8(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  _DWORD *v5; // rcx
  _DEVICE_OBJECT *v6; // rsi
  __int64 v7; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  ULONG v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 1856);
  v9 = 0;
  if ( !*(_BYTE *)(v2 + 28) )
  {
    v5 = *(_DWORD **)(a1 + 8);
    if ( (v5[230] & 0x100) != 0 )
      goto LABEL_9;
    v10 = 4;
    v6 = *(_DEVICE_OBJECT **)(*(_QWORD *)v5 + 280LL);
    if ( IoGetDeviceProperty(v6, DevicePropertyInstallState, 4u, &v9, &v10) < 0 || v9 )
      goto LABEL_9;
    v7 = *((_QWORD *)v6 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x200) != 0 )
    {
      if ( (unsigned int)sub_1C0046020(v7, (const WCHAR *)L"ASPMOptOut") == 2 )
        goto LABEL_9;
    }
    else if ( (unsigned int)sub_1C0046020(v7, (const WCHAR *)L"ASPMOptIn") != 2 )
    {
LABEL_9:
      *a2 = 1;
      *(_DWORD *)(a1 + 1796) |= 0x40004u;
    }
  }
  return 0LL;
}
