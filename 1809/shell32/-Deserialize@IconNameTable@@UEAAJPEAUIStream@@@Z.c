/*
 * XREFs of ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800279C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x180027B1C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x180027EA0 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall IconNameTable::Deserialize(IconNameTable *this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = StreamHelper_Read<int>(&v8);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4,
      v8);
  }
  else
  {
    if ( v8 != 65537 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      Icons = -2147467259;
      goto LABEL_9;
    }
    Icons = 0;
  }
  if ( Icons < 0 )
  {
LABEL_9:
    v7 = 24LL;
    goto LABEL_11;
  }
  Icons = IconNameTable::ReadIcons(this, a2);
  if ( Icons >= 0 )
    return 0LL;
  v7 = 25LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)Icons,
    v8);
  return (unsigned int)Icons;
}
