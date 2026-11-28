/*
 * XREFs of sub_1800F8080 @ 0x1800F8080
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F4578 @ 0x1800F4578 (sub_1800F4578.c)
 *     sub_1800F4910 @ 0x1800F4910 (sub_1800F4910.c)
 *     SHGetStockIconInfo @ 0x1800F83D0 (SHGetStockIconInfo.c)
 *     sub_1800F88A4 @ 0x1800F88A4 (sub_1800F88A4.c)
 *     sub_1800F89B8 @ 0x1800F89B8 (sub_1800F89B8.c)
 *     sub_1800F8AF0 @ 0x1800F8AF0 (sub_1800F8AF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F8080(__int64 a1)
{
  _DWORD *v2; // rsi
  int v3; // r15d
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // r8
  IUnknown *v7; // rax
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  SHSTOCKICONINFO psii; // [rsp+68h] [rbp-A0h] BYREF
  OPERATION_START_PARAMETERS ppidl; // [rsp+288h] [rbp+180h] BYREF
  IUnknown *punk[2]; // [rsp+298h] [rbp+190h] BYREF

  sub_1800F8AF0();
  *(_BYTE *)(a1 + 73) = 0;
  v2 = (_DWORD *)(a1 + 132);
  v3 = *(_DWORD *)(a1 + 132);
  sub_1800F89B8(a1 - 224);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &riid, &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &stru_1805F4748,
           punk);
    if ( v5 >= 0 )
    {
      v5 = SHGetIDListFromObject(punk[0], (LPITEMIDLIST *)&ppidl);
      if ( v5 >= 0 )
      {
        v5 = sub_1800F88A4(*(LPCITEMIDLIST *)&ppidl.Version);
        *(_BYTE *)(a1 + 128) = *v2 == -1;
        CoTaskMemFree(*(LPVOID *)&ppidl.Version);
      }
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( v5 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
      {
        if ( v3 != *v2 )
          v5 = sub_1800F1C24(a1 - 224);
      }
      else
      {
        if ( (qword_1806DA480 & 0x400) != 0 )
          sub_1800C9170(v4, &stru_1805FED88, v6, 1u, (PEVENT_DATA_DESCRIPTOR)punk);
        ppidl.Flags = 0;
        *(_QWORD *)&ppidl.Version = 0xF500000001LL;
        OperationStart(&ppidl);
        memset(&psii.cbSize + 1, 0, 0x21CuLL);
        psii.cbSize = 544;
        if ( SHGetStockIconInfo(SIID_APPLICATION, 0x100u, &psii) >= 0 )
        {
          *(_QWORD *)(a1 + 112) = psii.hIcon;
          if ( SHGetStockIconInfo(SIID_APPLICATION, 0x101u, &psii) >= 0 )
            *(_QWORD *)(a1 + 120) = psii.hIcon;
        }
        if ( (int)sub_1800CAB4C(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                    L"WildcardSearch",
                    0,
                    (_DWORD *)(a1 + 201)) >= 0
          && *(_BYTE *)(a1 + 201) )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 64) + 168LL) = 1;
        }
        v7 = (IUnknown *)sub_180040F50(0x88uLL);
        punk[0] = v7;
        if ( v7 )
          v4 = sub_1800F4578((__int64)v7);
        else
          v4 = 0LL;
        *(_QWORD *)(a1 + 80) = v4;
        if ( v4 )
          v5 = sub_1800F4910(
                 v4,
                 a1 - 224,
                 *(_QWORD *)(a1 + 48),
                 *(_QWORD *)(a1 + 56),
                 *(_QWORD *)(a1 + 64),
                 *(_BYTE *)(a1 + 128),
                 *(IUnknown **)(a1 - 8),
                 0LL,
                 0LL);
        else
          v5 = -2147024882;
        if ( v5 >= 0 )
        {
          v5 = sub_1800F1C24(a1 - 224);
          if ( v5 >= 0 )
          {
            v5 = sub_1800C5088(
                   *(IUnknown **)(a1 - 8),
                   &CLSID_IFrameManager,
                   (__int64)&qword_1805FE128,
                   (__int64)&stru_1805FE138,
                   punk);
            if ( v5 >= 0 )
            {
              v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, __int64))punk[0]->lpVtbl[1].QueryInterface)(
                     punk[0],
                     *(_QWORD *)(a1 + 80),
                     &unk_1805FE260,
                     1LL);
              ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
            }
          }
        }
      }
    }
  }
  if ( !*(_BYTE *)(a1 + 73) && !*(_BYTE *)(a1 + 74) && !*(_BYTE *)(a1 + 128) && (qword_1806DA480 & 0x400) != 0 )
    sub_1800C9170(v4, &stru_180621210, v6, 1u, (PEVENT_DATA_DESCRIPTOR)punk);
  *(_BYTE *)(a1 + 161) = 1;
  return (unsigned int)v5;
}
