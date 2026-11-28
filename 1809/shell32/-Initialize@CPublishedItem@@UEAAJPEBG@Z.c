/*
 * XREFs of ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x180467EC0
 * Callers:
 *     CPublishedItem_CreateInstance @ 0x18046CC98 (CPublishedItem_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180467E50 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedItem::Initialize(CPublishedItem *this, char *a2)
{
  int result; // eax
  int v4; // ebx
  HDPA v5; // rax

  result = CPublishBase::Initialize(this, a2);
  v4 = 0;
  if ( result >= 0 )
  {
    v5 = g_pfn_DPA_Create(3);
    *((_QWORD *)this + 9) = v5;
    LOBYTE(v4) = v5 != 0LL;
    return v4 == 0 ? 0x8007000E : 0;
  }
  return result;
}
