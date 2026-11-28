/*
 * XREFs of ??1CSendToMenu@@EEAA@XZ @ 0x180015D1C
 * Callers:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x180015CE0 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180036390 (-RevokeFromGIT@@YAXK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSendToMenu::~CSendToMenu(CSendToMenu *this)
{
  unsigned int v2; // ebp
  LPVOID **v3; // rsi
  LPVOID *v4; // rdi
  __int64 v5; // rcx

  *(_QWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  v2 = 0;
  v3 = (LPVOID **)((char *)this + 112);
  do
  {
    v4 = *v3;
    if ( *v3 )
    {
      CoTaskMemFree(v4[2]);
      DeleteObject(v4[3]);
      LocalFree(v4);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 0x2E );
  RevokeFromGIT(*((_DWORD *)this + 15));
  v5 = *((_QWORD *)this + 12);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((char *)this + 8);
}
