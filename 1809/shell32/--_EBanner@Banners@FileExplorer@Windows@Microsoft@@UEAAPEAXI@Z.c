/*
 * XREFs of ??_EBanner@Banners@FileExplorer@Windows@Microsoft@@UEAAPEAXI@Z @ 0x18054D6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x1800C0860 (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

Microsoft::Windows::FileExplorer::Banners::Banner *__fastcall Microsoft::Windows::FileExplorer::Banners::Banner::`vector deleting destructor'(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 224,
    a2);
  DirectUI::Button::~Button(this);
  if ( (v3 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
