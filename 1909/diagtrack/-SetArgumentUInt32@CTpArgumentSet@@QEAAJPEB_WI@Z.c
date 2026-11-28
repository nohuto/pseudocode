/*
 * XREFs of ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1801E46F0
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E37D0 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E4010 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x1801E67F0 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1801E6854 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E78F0 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpArgumentSet::SetArgumentUInt32(CTpArgumentSet *this, const wchar_t *a2)
{
  int v4; // ebx
  wchar_t *v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v6 = 0LL;
  v8 = 0;
  v7 = 0;
  v4 = CString::Sprintf((CString *)&v6, L"%u");
  if ( v4 >= 0 )
    v4 = CStringMap::AddToken((CTpArgumentSet *)((char *)this + 8), a2, v6);
  CString::UnInitialize((CString *)&v6, 1);
  return (unsigned int)v4;
}
