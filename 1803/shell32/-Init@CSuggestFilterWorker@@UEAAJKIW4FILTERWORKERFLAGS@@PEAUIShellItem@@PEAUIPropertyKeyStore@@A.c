/*
 * XREFs of ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z @ 0x1802A5D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180021690 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CSuggestFilterWorker::Init(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        IUnknown *punk,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT result; // eax
  HDPA v10; // rax
  BOOL v11; // ecx

  *(_DWORD *)(a1 + 92) = a2;
  *(_DWORD *)(a1 + 96) = a3;
  *(_DWORD *)(a1 + 76) = a4;
  *(_QWORD *)(a1 + 120) = a6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  *(_OWORD *)(a1 + 128) = *(_OWORD *)a7;
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a7 + 16);
  result = CMarshaledInterface::Marshal(a1 + 152, (__int64)&GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45, a1 + 8, 1);
  if ( result >= 0 )
  {
    *(_QWORD *)(a1 + 112) = a8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
    v10 = g_pfn_DPA_Create(64);
    *(_QWORD *)(a1 + 160) = v10;
    v11 = v10 != 0LL;
    result = v10 == 0LL ? 0x8007000E : 0;
    if ( v11 )
      return SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 104));
  }
  return result;
}
