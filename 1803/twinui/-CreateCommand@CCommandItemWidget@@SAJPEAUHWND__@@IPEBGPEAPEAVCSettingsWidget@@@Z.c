/*
 * XREFs of ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1803054FC
 * Callers:
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180303020 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1803055D0 (-Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 */

__int64 __fastcall CCommandItemWidget::CreateCommand(
        HWND a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct CSettingsWidget **a4)
{
  CCommandItemWidget *v8; // rax
  CCommandItemWidget *v9; // rbx
  signed int v10; // edi

  *a4 = 0LL;
  v8 = (CCommandItemWidget *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = -1;
    *(_QWORD *)v8 = &CCommandItemWidget::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = CCommandItemWidget::Initialize(v9, a1, a2, a3);
    if ( v10 >= 0 )
    {
LABEL_8:
      *a4 = v9;
      return (unsigned int)v10;
    }
    (*(void (__fastcall **)(CCommandItemWidget *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
