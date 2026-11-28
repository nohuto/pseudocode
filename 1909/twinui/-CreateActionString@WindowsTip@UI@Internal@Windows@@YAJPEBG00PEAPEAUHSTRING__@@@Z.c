/*
 * XREFs of ?CreateActionString@WindowsTip@UI@Internal@Windows@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1803D3D24
 * Callers:
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@3@Z @ 0x1803D92CC (-SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLAND.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803DBA00 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateActionString(
        Windows::Internal::UI::WindowsTip *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HSTRING *a4)
{
  int String; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  PCNZWCH sourceString; // [rsp+30h] [rbp-28h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a4 = 0LL;
  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v12 = 0LL;
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&sourceString,
             (__int64)L"cId=%s&path=%s&item=%s",
             this,
             a2,
             a3);
  v6 = String;
  if ( String >= 0 )
  {
    v8 = *(_QWORD *)length;
    if ( *(_QWORD *)length == -1LL )
    {
      if ( sourceString )
      {
        do
          ++v8;
        while ( sourceString[v8] );
      }
      else
      {
        v8 = 0LL;
      }
      *(_QWORD *)length = v8;
    }
    String = WindowsCreateString(sourceString, v8, a4);
    v6 = String;
    if ( String >= 0 )
    {
      v6 = 0;
      goto LABEL_13;
    }
    v7 = 104LL;
  }
  else
  {
    v7 = 103LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)String);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return v6;
}
