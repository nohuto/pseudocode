/*
 * XREFs of CFDFolderNotifySourceWrapper_CreateInstance @ 0x1803660B4
 * Callers:
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180312C60 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180333A50 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180482FF0 (-CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x180360B20 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 */

__int64 __fastcall CFDFolderNotifySourceWrapper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    v5[4] = 0LL;
    *v5 = &CFDFolderNotifySourceWrapper::`vftable'{for `IChangeNotifySource'};
    v5[1] = &CFDFolderNotifySourceWrapper::`vftable'{for `IPersistIDList'};
    *((_DWORD *)v5 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &`CFDFolderNotifySourceWrapper::QueryInterface'::`2'::qit, a2, a3);
    CFDFolderNotifySourceWrapper::Release((CFDFolderNotifySourceWrapper *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
