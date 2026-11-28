/*
 * XREFs of sub_1801D25E0 @ 0x1801D25E0
 * Callers:
 *     sub_1800D6D28 @ 0x1800D6D28 (sub_1800D6D28.c)
 *     sub_1801C8360 @ 0x1801C8360 (sub_1801C8360.c)
 *     sub_1801CF3C4 @ 0x1801CF3C4 (sub_1801CF3C4.c)
 *     sub_1801CF444 @ 0x1801CF444 (sub_1801CF444.c)
 *     sub_1801CF5A0 @ 0x1801CF5A0 (sub_1801CF5A0.c)
 *     sub_1801D01CC @ 0x1801D01CC (sub_1801D01CC.c)
 *     sub_1801D16FC @ 0x1801D16FC (sub_1801D16FC.c)
 *     sub_1801D1F58 @ 0x1801D1F58 (sub_1801D1F58.c)
 *     sub_1801D2D30 @ 0x1801D2D30 (sub_1801D2D30.c)
 *     sub_1801D3498 @ 0x1801D3498 (sub_1801D3498.c)
 *     sub_1801D3978 @ 0x1801D3978 (sub_1801D3978.c)
 *     sub_1801D450C @ 0x1801D450C (sub_1801D450C.c)
 *     sub_1801D6590 @ 0x1801D6590 (sub_1801D6590.c)
 *     sub_1801D6BAC @ 0x1801D6BAC (sub_1801D6BAC.c)
 *     sub_1801D72D4 @ 0x1801D72D4 (sub_1801D72D4.c)
 *     sub_1801D7D60 @ 0x1801D7D60 (sub_1801D7D60.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 */

__int64 __fastcall sub_1801D25E0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx
  int v3; // esi
  unsigned __int64 v6; // rax
  signed int DosDeviceW; // eax
  __int64 v8; // r15
  DWORD LogicalDrives; // edi
  unsigned int v10; // ebx
  int v11; // eax
  wchar_t v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v14[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR DeviceName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v2 = -1LL;
  v3 = -2147467259;
  *a2 = -1;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  if ( (int)v2 <= 5 )
    goto LABEL_17;
  v3 = sub_180055790(DeviceName, 260LL, a1 + 8);
  if ( v3 < 0 )
    goto LABEL_17;
  v3 = -2147467259;
  v6 = 2LL * (int)v2 - 10;
  if ( *(WCHAR *)((char *)DeviceName + v6) == 92 )
  {
    if ( v6 >= 0x208 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)DeviceName + v6) = 0;
  }
  memset(TargetPath, 0, 0x208uLL);
  DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
  v8 = DosDeviceW;
  if ( DosDeviceW && (LogicalDrives = GetLogicalDrives()) != 0 )
  {
    v10 = 0;
    wcscpy(v13, L" :");
    while ( 1 )
    {
      while ( !_bittest((const int *)&LogicalDrives, v10) )
        ++v10;
      v13[0] = v10 + 97;
      v11 = 1 << v10++;
      LogicalDrives &= ~v11;
      if ( QueryDosDeviceW(v13, v14, 0x20u) == (_DWORD)v8 && !(unsigned int)_o__wcsnicmp(TargetPath, v14, v8) )
        break;
      if ( !LogicalDrives )
        goto LABEL_17;
    }
    v3 = 0;
    *a2 = v10 - 1;
  }
  else
  {
LABEL_17:
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 17LL, &unk_180625B38, a1);
  }
  return (unsigned int)v3;
}
