/*
 * XREFs of ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023CF18
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x18023D178 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800998F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  HMODULE *v2; // rdi
  HMODULE Library; // rax

  if ( !*((_BYTE *)this + 200) )
  {
    v2 = (HMODULE *)((char *)this + 192);
    Library = LoadLibraryExW(L"cryptxml.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      v2,
      Library);
    if ( *v2 )
    {
      *((_QWORD *)this + 26) = GetProcAddress(*v2, "CryptXmlClose");
      *((_QWORD *)this + 27) = GetProcAddress(*v2, "CryptXmlOpenToDecode");
      *((_QWORD *)this + 28) = GetProcAddress(*v2, "CryptXmlGetDocContext");
      *((_QWORD *)this + 29) = GetProcAddress(*v2, "CryptXmlVerifySignature");
      *((_QWORD *)this + 30) = GetProcAddress(*v2, "CryptXmlGetSignature");
      *((_QWORD *)this + 31) = GetProcAddress(*v2, "CryptXmlGetReference");
      *((_QWORD *)this + 32) = GetProcAddress(*v2, "CryptXmlGetStatus");
    }
    *((_BYTE *)this + 200) = 1;
  }
}
