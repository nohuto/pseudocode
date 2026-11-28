/*
 * XREFs of ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1804DC750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1804DA94C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1804DC818 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall IconNameTable::Deserialize(IconNameTable *this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = StreamHelper_Read<int>((__int64)&v8, (__int64)a2);
  Icons = v4;
  if ( v4 >= 0 )
  {
    if ( v8 != 65537 )
    {
      OutputDebugStringW(L"Wrong version\r\n");
      Icons = -2147467259;
LABEL_7:
      v6 = 24LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
        (const char *)(unsigned int)Icons);
      return (unsigned int)Icons;
    }
    Icons = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( Icons < 0 )
    goto LABEL_7;
  Icons = IconNameTable::ReadIcons(this, a2);
  if ( Icons < 0 )
  {
    v6 = 25LL;
    goto LABEL_8;
  }
  return 0LL;
}
