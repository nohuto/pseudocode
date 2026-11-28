/*
 * XREFs of ??1CManageLibraryDialog@@UAE@XZ @ 0x69BFC25A
 * Callers:
 *     ??_GCManageLibraryDialog@@UAEPAXI@Z @ 0x69BFC420 (--_GCManageLibraryDialog@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CManageLibraryLocationBase@@MAE@XZ @ 0x69BFC304 (--1CManageLibraryLocationBase@@MAE@XZ.c)
 *     ?Release@CGetSupportStatusTask@@QAGKXZ @ 0x69BFCE40 (-Release@CGetSupportStatusTask@@QAGKXZ.c)
 */

void __thiscall CManageLibraryDialog::~CManageLibraryDialog(CManageLibraryDialog *this)
{
  int v2; // eax
  CManageLibraryLocationBase *v3; // edi
  CGetSupportStatusTask *v4; // [esp+0h] [ebp-18h]

  v2 = *((_DWORD *)this + 136);
  v3 = (CManageLibraryDialog *)((char *)this + 164);
  *(_DWORD *)this = &CManageLibraryDialog::`vftable';
  *((_DWORD *)this + 41) = &CManageLibraryDialog::`vftable'{for `ICommDlgBrowser'};
  *((_DWORD *)this + 42) = &CManageLibraryDialog::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 43) = &CManageLibraryDialog::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 44) = &CManageLibraryDialog::`vftable'{for `CSaveLocationPropertyBag'};
  if ( v2 )
  {
    *(_DWORD *)(v2 + 4) = 1;
    CGetSupportStatusTask::Release(v4);
  }
  CoTaskMemFree(*((LPVOID *)this + 137));
  CoTaskMemFree(*((LPVOID *)this + 138));
  CManageLibraryLocationBase::~CManageLibraryLocationBase(v3);
  DirectUI::HWNDElement::~HWNDElement(this);
}
