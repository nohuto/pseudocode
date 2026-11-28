/*
 * XREFs of ?get_Verb@CContactCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803EC3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180018C20 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

__int64 __fastcall CContactCallActivatedEventArgs::get_Verb(
        Microsoft::WRL::Wrappers::Details **this,
        HSTRING *a2,
        HSTRING a3)
{
  HRESULT v5; // ebx
  HSTRING v6; // rbx
  INT32 v7; // eax
  HSTRING v8; // rbx
  INT32 result; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string1; // [rsp+40h] [rbp-10h]

  *a2 = 0LL;
  v5 = 0;
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(this[5], 0LL, a3) )
    goto LABEL_14;
  v6 = (HSTRING)this[5];
  string1 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ContactsProvider.AddContact",
    0x24u,
    0x23u);
  v5 = WindowsCompareStringOrdinal(string1, v6, &result);
  if ( v5 >= 0 )
  {
    v7 = result;
    if ( result )
    {
      v8 = (HSTRING)this[5];
      string1 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ContactsProvider.ShowContact",
        0x25u,
        0x24u);
      v5 = WindowsCompareStringOrdinal(string1, v8, &result);
      v7 = result;
    }
    if ( v5 >= 0 )
    {
      if ( !v7 )
        v5 = WindowsDuplicateString((HSTRING)this[5], a2);
      if ( v5 >= 0 )
      {
LABEL_14:
        if ( !*a2 )
        {
          string1 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Contact.Call",
            0x15u,
            0x14u);
          return (unsigned int)WindowsDuplicateString(string1, a2);
        }
      }
    }
  }
  return (unsigned int)v5;
}
