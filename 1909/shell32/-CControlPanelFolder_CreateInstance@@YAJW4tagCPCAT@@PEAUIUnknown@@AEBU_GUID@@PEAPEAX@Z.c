/*
 * XREFs of ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002DF58
 * Callers:
 *     CControlPanel_CreateInstance @ 0x18002DDE0 (CControlPanel_CreateInstance.c)
 *     ?BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E5200 (-BindToObject@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x18002E0A0 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ??0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z @ 0x18002E110 (--0CControlPanelFolder@@QEAA@PEAUIUnknown@@W4tagCPCAT@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelFolder_CreateInstance(unsigned int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HANDLE ProcessHeap; // rax
  LPVOID v9; // rax
  __int64 v10; // rbx
  int v11; // edi
  _QWORD v13[2]; // [rsp+20h] [rbp-60h] BYREF
  char v14; // [rsp+30h] [rbp-50h]
  int v15; // [rsp+34h] [rbp-4Ch]
  int v16; // [rsp+38h] [rbp-48h]
  int v17; // [rsp+48h] [rbp-38h]
  int v18; // [rsp+58h] [rbp-28h]
  char v19; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]

  *a4 = 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xE0uLL);
  if ( v9 )
    v10 = CControlPanelFolder::CControlPanelFolder(v9, a2, a1);
  else
    v10 = 0LL;
  if ( v10 )
  {
    memset_0(v13, 0, 0x50uLL);
    v14 = 113;
    v13[1] = &off_18067A388;
    v15 = 1;
    v18 = 10;
    v19 = 112;
    v16 = 4;
    v17 = 4;
    if ( (unsigned int)IsOS_OS_WOW6432() )
    {
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    else
    {
      v21 = 1;
      v13[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace";
      v20 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanelWOW64\\NameSpace";
    }
    v11 = ((__int64 (__fastcall *)(_QWORD *, __int64, GUID *, __int64))CRegFolder_CreateAndInit)(
            v13,
            v10 + 32,
            &GUID_00000000_0000_0000_c000_000000000046,
            v10 + 112);
    if ( v11 >= 0 )
      v11 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v10 + 24))(*(_QWORD *)(v10 + 24), a3, a4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 24) + 16LL))(*(_QWORD *)(v10 + 24));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
