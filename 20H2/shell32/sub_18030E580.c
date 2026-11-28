/*
 * XREFs of sub_18030E580 @ 0x18030E580
 * Callers:
 *     sub_1803098C0 @ 0x1803098C0 (sub_1803098C0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030386C @ 0x18030386C (sub_18030386C.c)
 *     sub_18030E548 @ 0x18030E548 (sub_18030E548.c)
 *     sub_180314AC8 @ 0x180314AC8 (sub_180314AC8.c)
 */

__int64 __fastcall sub_18030E580(__int64 a1)
{
  int v2; // edi
  HWND HWND; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct DirectUI::Element *v7; // rbp
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  HWND v11; // rax
  int v13; // [rsp+20h] [rbp-298h]
  DirectUI::HWNDElement *v14; // [rsp+70h] [rbp-248h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-240h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-238h] BYREF

  v2 = 0;
  if ( DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1) )
    return (unsigned int)v2;
  v2 = sub_18030E548((unsigned int *)(a1 + 120));
  if ( v2 < 0 )
    return (unsigned int)v2;
  v2 = *(_DWORD *)(a1 + 132);
  if ( v2 < 0 )
    return (unsigned int)v2;
  ulCookie = 0LL;
  sub_18008B370(&ulCookie);
  sub_180314AC8();
  v2 = 0;
  if ( !LoadStringW(hInstance, 0x8183u, Buffer, 260) )
    v2 = sub_180036360();
  if ( v2 >= 0 )
  {
    v2 = DirectUI::NativeHWNDHost::Initialize(
           (DirectUI::NativeHWNDHost *)a1,
           L"OperationStatusWindow",
           Buffer,
           0LL,
           0LL,
           0x80000000,
           0x80000000,
           0x80000000,
           0x80000000,
           0,
           13500416,
           hInstance,
           3u);
    if ( v2 >= 0 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
      v2 = sub_18030386C(HWND, v4, v5, v6, v13, &v14);
      if ( v2 >= 0 )
      {
        v7 = v14;
        v2 = DirectUI::Element::AddListener(v14, (struct DirectUI::IElementListener *)((a1 + 80) & -(__int64)(a1 != 0)));
        if ( v2 >= 0 )
        {
          *(_QWORD *)(a1 + 232) = v7;
          DirectUI::NativeHWNDHost::Host((DirectUI::NativeHWNDHost *)a1, v7);
          v8 = *(DirectUI::Element **)(a1 + 232);
          v7 = 0LL;
          v9 = StrToID(L"VerticalScrollBar");
          Descendent = DirectUI::Element::FindDescendent(v8, v9);
          if ( !Descendent )
          {
LABEL_14:
            v11 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
            WTSRegisterSessionNotification(v11, 0);
            goto LABEL_15;
          }
          DirectUI::Element::AddListener(
            Descendent,
            (struct DirectUI::IElementListener *)((a1 + 80) & -(__int64)(a1 != 0)));
        }
        if ( v7 )
          DirectUI::Element::Destroy(v7, 0);
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)v2;
}
