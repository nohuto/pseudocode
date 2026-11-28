/*
 * XREFs of ??1CSendToMenu@@EEAA@XZ @ 0x18000876C
 * Callers:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x180008730 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800C7490 (-RevokeFromGIT@@YAXK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSendToMenu::~CSendToMenu(CSendToMenu *this)
{
  LPVOID **v2; // rsi
  unsigned int v3; // ebp
  LPVOID *v4; // rdi
  __int64 v5; // rcx

  *(_QWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  v2 = (LPVOID **)((char *)this + 112);
  v3 = 0;
  *((_QWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  do
  {
    v4 = *v2;
    if ( *v2 )
    {
      CoTaskMemFree(v4[2]);
      DeleteObject(v4[3]);
      LocalFree(v4);
    }
    ++v3;
    ++v2;
  }
  while ( v3 < 0x2E );
  RevokeFromGIT(*((_DWORD *)this + 15));
  v5 = *((_QWORD *)this + 12);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 8);
}
