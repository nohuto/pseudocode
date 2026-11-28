/*
 * XREFs of ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180361D20
 * Callers:
 *     ?QueryInterface@CMergedFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131D40 (-QueryInterface@CMergedFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131D50 (-QueryInterface@CMergedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131D60 (-QueryInterface@CMergedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131D70 (-QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131D80 (-QueryInterface@CMergedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131D90 (-QueryInterface@CMergedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131DA0 (-QueryInterface@CMergedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131DB0 (-QueryInterface@CMergedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180131DC0 (-QueryInterface@CMergedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035ACA0 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CMergedFolder::QueryInterface(CMergedFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &stru_1805D6230, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&CLSID_MergedFolder.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_MergedFolder.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)CLSID_MergedFolder.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      *a3 = this;
      (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)this + 8LL))(this);
      return 0;
    }
  }
  return result;
}
