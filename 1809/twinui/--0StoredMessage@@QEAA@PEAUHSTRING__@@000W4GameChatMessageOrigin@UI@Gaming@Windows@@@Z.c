/*
 * XREFs of ??0StoredMessage@@QEAA@PEAUHSTRING__@@000W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803C7CB0
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803C82B0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180055EC8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 StoredMessage::StoredMessage(__int64 a1, ...)
{
  HSTRING v3; // [rsp+48h] [rbp+10h] BYREF
  va_list va; // [rsp+48h] [rbp+10h]
  HSTRING v5; // [rsp+50h] [rbp+18h] BYREF
  va_list va1; // [rsp+50h] [rbp+18h]
  HSTRING v7; // [rsp+58h] [rbp+20h] BYREF
  va_list va2; // [rsp+58h] [rbp+20h]
  HSTRING v9; // [rsp+60h] [rbp+28h] BYREF
  va_list va3; // [rsp+60h] [rbp+28h]
  __int64 v11; // [rsp+68h] [rbp+30h]
  va_list va4; // [rsp+70h] [rbp+38h] BYREF

  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v3 = va_arg(va1, HSTRING);
  va_copy(va2, va1);
  v5 = va_arg(va2, HSTRING);
  va_copy(va3, va2);
  v7 = va_arg(va3, HSTRING);
  va_copy(va4, va3);
  v9 = va_arg(va4, HSTRING);
  v11 = va_arg(va4, _QWORD);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  Microsoft::WRL::Wrappers::HString::Set((HSTRING *)a1, (HSTRING *)va);
  Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 8), (HSTRING *)va1);
  Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 16), (HSTRING *)va2);
  Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(a1 + 24), (HSTRING *)va3);
  *(_DWORD *)(a1 + 32) = v11;
  return a1;
}
