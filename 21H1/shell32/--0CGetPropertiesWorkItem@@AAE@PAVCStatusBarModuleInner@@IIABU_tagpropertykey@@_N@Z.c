/*
 * XREFs of ??0CGetPropertiesWorkItem@@AAE@PAVCStatusBarModuleInner@@IIABU_tagpropertykey@@_N@Z @ 0x698AF9E8
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YGJPAVCStatusBarModuleInner@@PAUIUnknown@@_NPAUIShellItemArray@@I3IABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698AF887 (-CreateGetPropertiesWorkItem@@YGJPAVCStatusBarModuleInner@@PAUIUnknown@@_NPAUIShellItemArray@@I3.c)
 * Callees:
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 */

CGetPropertiesWorkItem *__thiscall CGetPropertiesWorkItem::CGetPropertiesWorkItem(
        CGetPropertiesWorkItem *this,
        struct CStatusBarModuleInner *a2,
        unsigned int a3,
        unsigned int a4,
        const struct _tagpropertykey *a5,
        bool a6)
{
  CGetPropertiesWorkItem *result; // eax

  CFrameWorkItem::CFrameWorkItem(this);
  *((_DWORD *)this + 10) = a2;
  *(_DWORD *)this = &CGetPropertiesWorkItem::`vftable';
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = a3;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = a4;
  qmemcpy((char *)this + 64, PKEY_PropList_StatusBar, 0x14u);
  *((_BYTE *)this + 84) = a6;
  result = this;
  *((_DWORD *)this + 22) = 0;
  return result;
}
