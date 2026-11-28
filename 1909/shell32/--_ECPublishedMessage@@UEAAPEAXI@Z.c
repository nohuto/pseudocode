/*
 * XREFs of ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x180467778
 * Callers:
 *     ??_ECPublishedMessage@@W7EAAPEAXI@Z @ 0x180122B50 (--_ECPublishedMessage@@W7EAAPEAXI@Z.c)
 *     ?Release@CPublishedMessage@@UEAAKXZ @ 0x180469F60 (-Release@CPublishedMessage@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishBase@@MEAA@XZ @ 0x180467320 (--1CPublishBase@@MEAA@XZ.c)
 */

CPublishedMessage *__fastcall CPublishedMessage::`vector deleting destructor'(CPublishedMessage *this, char a2)
{
  struct _DPA *v4; // rcx

  v4 = (struct _DPA *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 7) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 7) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedMessage *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
