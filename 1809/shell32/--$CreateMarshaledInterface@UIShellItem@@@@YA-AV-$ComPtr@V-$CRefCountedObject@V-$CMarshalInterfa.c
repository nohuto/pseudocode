/*
 * XREFs of ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x1804415EC
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x180445250 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180014958 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180019E90 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall CreateMarshaledInterface<IShellItem>(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax

  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::`vftable';
  }
  *a1 = (__int64)v4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  if ( *a1 && (int)CMarshaledInterface::Marshal(*a1 + 8, (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 1) < 0 )
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
  return a1;
}
