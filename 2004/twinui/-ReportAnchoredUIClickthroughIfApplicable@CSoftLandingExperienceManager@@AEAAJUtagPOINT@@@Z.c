/*
 * XREFs of ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x1802073EC
 * Callers:
 *     ?ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180206210 (-ObservedMouseButtonUp@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@.c)
 *     ?ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z @ 0x180206270 (-ObservedPenInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@HPEAX@Z.c)
 *     ?ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x1802062D0 (-ObservedTouchInput@CSoftLandingExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18004B288 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803A33CC (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803A36D8 (-UriUnescapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::ReportAnchoredUIClickthroughIfApplicable(
        CSoftLandingExperienceManager *this,
        POINT a2)
{
  HWND v4; // rax
  HWND Ancestor; // rbx
  HSTRING v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  HSTRING v10; // [rsp+30h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_DWORD *)this + 78) <= 1u )
  {
    if ( SetRect(
           &rc,
           (int)*((float *)this + 90),
           (int)*((float *)this + 91),
           (int)(float)(*((float *)this + 90) + *((float *)this + 92)),
           (int)(float)(*((float *)this + 91) + *((float *)this + 93))) )
    {
      if ( PtInRect(&rc, a2) )
      {
        v4 = WindowFromPoint(a2);
        Ancestor = GetAncestor(v4, 2u);
        if ( Ancestor == GetAncestor(*((HWND *)this + 51), 2u) )
        {
          if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                               *((Microsoft::WRL::Wrappers::Details **)this + 43),
                               0LL,
                               v6) )
          {
            v7 = UriUnescapeString(*((HSTRING *)this + 43), &v10);
            if ( v7 < 0 )
            {
              v8 = 858LL;
LABEL_10:
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)v8,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                (const char *)(unsigned int)v7);
              return 0LL;
            }
            v7 = ProcessCreativeEvent(1LL, v10);
            if ( v7 < 0 )
            {
              v8 = 861LL;
              goto LABEL_10;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
