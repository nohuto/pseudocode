/*
 * XREFs of ?TakeScreenshot@GraphicsUtils@Feedback@Internal@Windows@@SAJPEAUHSTRING__@@UtagPOINT@@@Z @ 0x180226AFC
 * Callers:
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@Z @ 0x18021F4C0 (-_ProcessClickEvent@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJAEBUtagPOINT@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z @ 0x180226B9C (-TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z.c)
 */

__int64 __fastcall Windows::Internal::Feedback::GraphicsUtils::TakeScreenshot(HSTRING a1, struct tagPOINT a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  struct tagPOINT v6; // r8
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v8 = 1;
    if ( !(unsigned int)GdiplusStartup(&v13, &v8, 0LL) )
    {
      v5 = Windows::Internal::Feedback::TakeScreenshotInternal(a1, *(HSTRING *)&a2, v6);
      GdiplusShutdown(v13);
      return v5;
    }
    v4 = 97LL;
  }
  else
  {
    v4 = 90LL;
  }
  v5 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
    (const char *)0x80004005LL);
  return v5;
}
