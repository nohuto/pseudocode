/*
 * XREFs of ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D40D0
 * Callers:
 *     ?s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801D8670 (-s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D2DD0 (-_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D2EF8 (-_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D30EC (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x1801D4BAC (-_PruneExts@CCDBurn@@AEAAXXZ.c)
 *     ?_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D4D24 (-_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_RecordVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D4DD8 (-_RecordVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_RecordWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801D4E50 (-_RecordWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801D60B0 (-_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_NameSpeedDlgProc(IPropertyBag **this, WCHAR *hDlg, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  int v8; // r8d

  v5 = 0LL;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF31:
        CCDBurn::_RecordVolumeLabelEdit((CCDBurn *)this, (HWND)hDlg);
        CCDBurn::_PruneExts((CCDBurn *)this);
        v5 = 1LL;
        PSPropertyBag_WriteDWORD(this[86], L"CurrentExt", 1u);
        CCDBurn::_SetExtPageFromPropBag((CCDBurn *)this, (HWND)hDlg, v8);
        break;
      case 0xFFFFFF37:
        CCDBurn::_RecordWriteSpeedSelection((CCDBurn *)this, (HWND)hDlg);
        CCDBurn::_RecordAutoCloseSelection((CCDBurn *)this, (HWND)hDlg);
        break;
      case 0xFFFFFF38:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        CCDBurn::_InitVolumeLabelEdit((CCDBurn *)this, (HWND)hDlg);
        CCDBurn::_InitWriteSpeedSelection((CCDBurn *)this, hDlg);
        CCDBurn::_InitAutoCloseSelection(this, (HWND)hDlg);
        return 1LL;
    }
  }
  return v5;
}
