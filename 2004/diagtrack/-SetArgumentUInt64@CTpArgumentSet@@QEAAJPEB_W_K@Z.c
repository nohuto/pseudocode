/*
 * XREFs of ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1800BB3D4
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800BB45C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800BB9F4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x1800B9A20 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1800B9D74 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTpArgumentSet::SetArgumentUInt64(CTpArgumentSet *this, const wchar_t *a2)
{
  const struct std::nothrow_t *v4; // rdx
  int v5; // ebx
  unsigned int *v6; // r9
  wchar_t *v8; // rbx
  const struct std::nothrow_t *v9; // rdx
  unsigned int v10; // edi
  wchar_t *v11; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+28h] [rbp-10h]
  int v13; // [rsp+2Ch] [rbp-Ch]

  v11 = 0LL;
  v13 = 0;
  v12 = 0;
  v5 = CString::Sprintf((CString *)&v11, L"%I64u");
  if ( v5 >= 0 )
  {
    v8 = v11;
    v10 = CStringMap::AddToken((CTpArgumentSet *)((char *)this + 8), a2, v11, v6);
    if ( v8 )
      operator delete(v8, v9);
    return v10;
  }
  else
  {
    if ( v11 )
      operator delete(v11, v4);
    return (unsigned int)v5;
  }
}
