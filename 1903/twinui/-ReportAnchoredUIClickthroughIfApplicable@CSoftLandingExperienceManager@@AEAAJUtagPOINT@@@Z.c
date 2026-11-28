/*
 * XREFs of ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180210ABC
 * Callers:
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x18020F930 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x18020F980 (-ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x18020F9D0 (-ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006CC34 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803D79AC (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803D7CB8 (-UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
        CSoftLandingExperienceManager *this,
        tagPOINT point)
{
  HWND v4; // rax
  HWND Ancestor; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edx
  HSTRING__ *unescapedTrackingUri; // [rsp+30h] [rbp-28h] BYREF
  tagRECT anchorRect; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( this->_viewState <= (unsigned int)Dismissed )
  {
    if ( SetRect(
           &anchorRect,
           (int)this->_anchorUIRectangle.X,
           (int)this->_anchorUIRectangle.Y,
           (int)(float)(this->_anchorUIRectangle.X + this->_anchorUIRectangle.Width),
           (int)(float)(this->_anchorUIRectangle.Y + this->_anchorUIRectangle.Height)) )
    {
      if ( PtInRect(&anchorRect, point) )
      {
        v4 = WindowFromPoint(point);
        Ancestor = GetAncestor(v4, 2u);
        if ( Ancestor == GetAncestor(this->_hWndTarget, 2u) )
        {
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(this->_eventTrackingUri.hstr_, 0LL) )
          {
            v6 = UriUnescapeString(this->_eventTrackingUri.hstr_, &unescapedTrackingUri);
            if ( v6 < 0 )
            {
              v7 = 858;
LABEL_10:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                v7,
                "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                v6);
              return 0LL;
            }
            v6 = ProcessCreativeEvent(CreativeEventType_Clickthrough, unescapedTrackingUri);
            if ( v6 < 0 )
            {
              v7 = 861;
              goto LABEL_10;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
