/*
 * XREFs of ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180066E30
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006AE38 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180138450 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x180066EB8 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006720C (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpArgumentSet::SetArgumentUInt32(CTpArgumentSet *this, const wchar_t *a2)
{
  const struct std::nothrow_t *v4; // rdx
  int v5; // ebx
  wchar_t *v7; // rbx
  const struct std::nothrow_t *v8; // rdx
  unsigned int v9; // edi
  wchar_t *v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]
  int v12; // [rsp+2Ch] [rbp-Ch]

  v10 = 0LL;
  v12 = 0;
  v11 = 0;
  v5 = CString::Sprintf((CString *)&v10, L"%u");
  if ( v5 >= 0 )
  {
    v7 = v10;
    v9 = CStringMap::AddToken((CTpArgumentSet *)((char *)this + 8), a2, v10);
    if ( v7 )
      operator delete(v7, v8);
    return v9;
  }
  else
  {
    if ( v10 )
      operator delete(v10, v4);
    return (unsigned int)v5;
  }
}
