/*
 * XREFs of ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800695F0
 * Callers:
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006B240 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800C51FC (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800C546C (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?GetClassInfoW@ViewControl@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006B7C0 (-GetClassInfoW@ViewControl@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CCommandModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006BAF0 (-GetClassInfoW@CCommandModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CInfoBarHostModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006C490 (-GetClassInfoW@CInfoBarHostModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?GetClassInfoW@CProperTreeModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18006E6C0 (-GetClassInfoW@CProperTreeModuleInner@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

struct IUnknown *__fastcall CElementWithIUnknown::GetUnknownFromElement(struct DirectUI::Element *this)
{
  __int64 v2; // rbp
  struct DirectUI::IClassInfo *(__fastcall *v3)(ViewControl *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax
  __int64 v5; // rdi
  const WCHAR *v6; // rbx
  const WCHAR *v7; // rax

  v2 = 0LL;
  v3 = *(struct DirectUI::IClassInfo *(__fastcall **)(ViewControl *__hidden))(*(_QWORD *)this + 280LL);
  if ( v3 == CProperTreeModuleInner::GetClassInfoW )
  {
    ClassInfoW = CProperTreeModuleInner::GetClassInfoW(this);
  }
  else if ( v3 == CInfoBarHostModuleInner::GetClassInfoW )
  {
    ClassInfoW = CInfoBarHostModuleInner::GetClassInfoW(this);
  }
  else if ( v3 == ViewControl::GetClassInfoW )
  {
    ClassInfoW = ViewControl::GetClassInfoW(this);
  }
  else if ( v3 == CCommandModuleInner::GetClassInfoW )
  {
    ClassInfoW = CCommandModuleInner::GetClassInfoW(this);
  }
  else
  {
    ClassInfoW = v3(this);
  }
  v5 = (__int64)ClassInfoW;
  if ( ClassInfoW )
  {
    while ( 1 )
    {
      v6 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                   + 64LL))(CElementWithIUnknown::Class);
      v7 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
      if ( CompareStringOrdinal(v7, -1, v6, -1, 0) == 2 )
        break;
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
      if ( !v5 )
        return (struct IUnknown *)v2;
    }
    return (struct IUnknown *)((char *)this + 192);
  }
  return (struct IUnknown *)v2;
}
