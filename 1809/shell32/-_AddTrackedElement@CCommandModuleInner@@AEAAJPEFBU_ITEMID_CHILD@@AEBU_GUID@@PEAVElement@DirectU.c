/*
 * XREFs of ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800DEAE4
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800DE630 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1800DEB90 (-Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800DF608 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_AddTrackedElement(
        HDPA *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        struct DirectUI::Element *a4,
        int i)
{
  int v9; // ebx
  CPinUnpinTask *v10; // rdi
  unsigned int v11; // edx
  HDPA v13; // rax
  void *p; // [rsp+40h] [rbp+8h] BYREF

  v9 = -2147024882;
  if ( this[30] || (v13 = g_pfn_DPA_Create(4), (this[30] = v13) != 0LL) )
  {
    v9 = IdElement::Create(a2, a3, a4, (struct IdElement **)&p);
    if ( v9 >= 0 )
    {
      v10 = (CPinUnpinTask *)p;
      if ( DPA_InsertPtr(this[30], i, p) == -1 )
      {
        v9 = -2147024882;
        if ( v10 )
          CPinUnpinTask::`scalar deleting destructor'(v10, v11);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
