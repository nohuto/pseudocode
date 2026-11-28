/*
 * XREFs of ?SetSite@CLauncherTipContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1800834F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18005801C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180083CF0 (-IsBiDiLocale@@YAHK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLauncherTipContextMenu::SetSite(CLauncherTipContextMenu *this, struct IUnknown *a2)
{
  __int64 *v2; // rbp
  char v5; // si
  LANGID ThreadUILanguage; // ax
  __int64 v8; // rcx
  HMENU v9; // rcx
  HMENU v10; // rcx
  HWND v11; // rcx

  v2 = (__int64 *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) || !a2 )
  {
    v5 = 0;
    if ( *v2 && !a2 )
    {
      if ( *((_QWORD *)this + 16) )
      {
        *((_BYTE *)this + 314) = 1;
        (*(void (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(**((_QWORD **)this + 16) + 32LL))(
          *((_QWORD *)this + 16),
          &GUID_NULL,
          -1LL,
          0LL);
        v8 = *((_QWORD *)this + 16);
        if ( v8 )
        {
          *((_QWORD *)this + 16) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
      v9 = (HMENU)*((_QWORD *)this + 40);
      if ( v9 )
      {
        DestroyMenu(v9);
        *((_QWORD *)this + 40) = 0LL;
      }
      v10 = (HMENU)*((_QWORD *)this + 41);
      if ( v10 )
      {
        DestroyMenu(v10);
        *((_QWORD *)this + 41) = 0LL;
      }
      v11 = (HWND)*((_QWORD *)this + 15);
      if ( v11 )
      {
        DestroyWindow(v11);
        *((_QWORD *)this + 15) = 0LL;
      }
    }
  }
  else
  {
    v5 = 1;
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (__int64)a2);
  if ( v5 )
  {
    ThreadUILanguage = GetThreadUILanguage();
    *((_BYTE *)this + 336) = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
  }
  return 0LL;
}
