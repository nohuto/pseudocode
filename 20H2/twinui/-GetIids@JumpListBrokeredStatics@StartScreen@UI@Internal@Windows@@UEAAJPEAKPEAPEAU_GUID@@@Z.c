/*
 * XREFs of ?GetIids@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802728A0
 * Callers:
 *     ?GetIids@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D4450 (-GetIids@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@StartScreen@UI@Internal@Win.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::GetIids(
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_4a35d108_6b22_4d9f_be4f_66f682062751;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
