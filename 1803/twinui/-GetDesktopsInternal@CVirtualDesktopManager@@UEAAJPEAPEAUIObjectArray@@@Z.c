/*
 * XREFs of ?GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180053E20
 * Callers:
 *     ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180053E70 (-GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053EE0 (-GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::GetDesktopsInternal(CVirtualDesktopManager *this, struct IObjectArray **a2)
{
  CVirtualDesktopCollection *v2; // rcx
  int (*v3)(CVirtualDesktopCollection *__hidden, const struct _GUID *, void **); // rax
  int AsArray; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CVirtualDesktopCollection *)*((_QWORD *)this + 9);
  v3 = *(int (**)(CVirtualDesktopCollection *__hidden, const struct _GUID *, void **))(*(_QWORD *)v2 + 40LL);
  if ( v3 == CVirtualDesktopCollection::GetAsArray )
    AsArray = CVirtualDesktopCollection::GetAsArray(v2, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
  else
    AsArray = ((__int64 (__fastcall *)(CVirtualDesktopCollection *, GUID *, struct IObjectArray **))v3)(
                v2,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                a2);
  v5 = AsArray;
  if ( AsArray < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      201LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)AsArray);
  return v5;
}
