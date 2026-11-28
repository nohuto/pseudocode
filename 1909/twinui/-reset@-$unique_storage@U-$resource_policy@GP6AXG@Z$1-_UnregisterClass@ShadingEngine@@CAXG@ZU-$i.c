/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@QEAAXG@Z @ 0x180239B80
 * Callers:
 *     ??0ShadingEngine@@QEAA@XZ @ 0x180238A20 (--0ShadingEngine@@QEAA@XZ.c)
 * Callees:
 *     ?_UnregisterClass@ShadingEngine@@CAXG@Z @ 0x180239B4C (-_UnregisterClass@ShadingEngine@@CAXG@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short,void (*)(unsigned short),&private: static void ShadingEngine::_UnregisterClass(unsigned short),wistd::integral_constant<unsigned __int64,0>,unsigned short,unsigned short,0,std::nullptr_t>>::reset(
        unsigned __int16 *a1,
        unsigned __int16 a2)
{
  unsigned __int16 v2; // si
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    ShadingEngine::_UnregisterClass(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
