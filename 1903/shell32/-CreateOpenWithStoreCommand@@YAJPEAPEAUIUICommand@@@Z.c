/*
 * XREFs of ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802357C8
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180235FC0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x180228EB0 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x180229374 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x180235A3C (-Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateOpenWithStoreCommand(struct IUICommand **a1)
{
  int StringW; // edi
  struct IUnknown *v3; // rcx
  int v4; // r8d
  const struct _GUID *v5; // r9
  CSimpleTaskItem *v6; // rbx
  struct CSimpleTaskItem *v7; // rdx
  CSimpleTaskItem *v9; // [rsp+30h] [rbp-448h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-228h] BYREF

  *a1 = 0LL;
  StringW = LoadStringW(g_hinst, 0x1506u, Buffer, 260);
  if ( StringW >= 0 )
  {
    StringW = LoadStringW(g_hinst, 0x1507u, v10, 260);
    if ( StringW >= 0 )
    {
      StringW = Create_SimpleTaskItem(Buffer, 0LL, v10, (char ***)&v9);
      if ( StringW >= 0 )
      {
        v6 = v9;
        v7 = v9;
        *((_QWORD *)v9 + 4) = InvokeSearchStoreCommand;
        *(_OWORD *)v7 = UICID_SearchStore;
        StringW = Create_SearchStoreCommand(v3, v7, v4, v5, (void **)a1);
        CSimpleTaskItem::Release(v6);
      }
    }
  }
  return (unsigned int)StringW;
}
