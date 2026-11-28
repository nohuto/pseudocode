/*
 * XREFs of ?HandleDialogInput@StorePopup@@YAJIPEBG@Z @ 0x1803C6444
 * Callers:
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z @ 0x1803C6A2C (-ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z @ 0x1803C6B38 (-ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchStore@StorePopup@@YAJPEBG@Z @ 0x1803C64A4 (-LaunchStore@StorePopup@@YAJPEBG@Z.c)
 */

__int64 __fastcall StorePopup::HandleDialogInput(StorePopup *this, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v3; // ecx
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_DWORD)this - 13426;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v4 = StorePopup::LaunchStore(0LL, a2);
      if ( v4 < 0 )
      {
        v5 = 127LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
    }
  }
  else
  {
    v4 = StorePopup::LaunchStore((StorePopup *)a2, a2);
    if ( v4 < 0 )
    {
      v5 = 130LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
