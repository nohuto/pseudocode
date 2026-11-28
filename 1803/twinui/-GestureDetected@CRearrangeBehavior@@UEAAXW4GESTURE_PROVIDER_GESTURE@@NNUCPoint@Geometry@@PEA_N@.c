/*
 * XREFs of ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x180219820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ @ 0x18021955C (-CancelActiveRearrange@CRearrangeBehavior@@QEAAXXZ.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1803AC134 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::GestureDetected(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, _BYTE *a6)
{
  struct DirectUI::Element *TopLevel; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  tagPOINT Points[2]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)&Points[0].x = 0LL;
  *a6 = 1;
  TopLevel = DirectUI::Element::GetTopLevel(*(DirectUI::Element **)(a1 + 24));
  DUI_GetElementScreenBounds(TopLevel, Points);
  LODWORD(v9) = a5 - Points[0].x;
  HIDWORD(v9) = HIDWORD(a5) - Points[0].y;
  if ( a2 <= 11 )
  {
    if ( a2 == 11 )
    {
LABEL_8:
      *(_BYTE *)(a1 + 32) = 1;
      goto LABEL_9;
    }
    if ( a2 )
    {
      if ( a2 != 7 )
      {
        if ( a2 != 8 )
        {
          if ( a2 != 9 )
          {
LABEL_7:
            *a6 = 0;
            return;
          }
          goto LABEL_19;
        }
        goto LABEL_17;
      }
      goto LABEL_8;
    }
LABEL_16:
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 16) + 192LL))(a1 - 16, v9);
    return;
  }
  if ( a2 > 13 )
  {
    if ( a2 == 14 )
    {
LABEL_19:
      if ( *(_BYTE *)(a1 + 33) )
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 16) + 184LL))(a1 - 16, a1 + 44, 0LL);
      goto LABEL_18;
    }
    if ( a2 == 15 )
    {
LABEL_17:
      CRearrangeBehavior::CancelActiveRearrange((CRearrangeBehavior *)(a1 - 16));
LABEL_18:
      *(_BYTE *)(a1 + 32) = 0;
      return;
    }
    if ( (unsigned int)(a2 - 16) > 1 )
      goto LABEL_7;
    goto LABEL_16;
  }
LABEL_9:
  if ( !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive )
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)(a1 - 16) + 160LL))(
      a1 - 16,
      &v9,
      (unsigned int)(a2 - 12) > 1 ? 3 : 0,
      a2 != 13 ? 3 : 0);
}
