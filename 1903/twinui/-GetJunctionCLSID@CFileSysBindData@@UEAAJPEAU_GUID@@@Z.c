/*
 * XREFs of ?GetJunctionCLSID@CFileSysBindData@@UEAAJPEAU_GUID@@@Z @ 0x18026D280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysBindData::GetJunctionCLSID(CFileSysBindData *this, _GUID *pclsid)
{
  __int64 v3; // rax
  unsigned int v4; // edx
  _GUID clsidJunction; // xmm0

  v3 = *(_QWORD *)&CLSID_UnknownJunction.Data1 - *(_QWORD *)&this->_clsidJunction.Data1;
  if ( *(_QWORD *)&CLSID_UnknownJunction.Data1 == *(_QWORD *)&this->_clsidJunction.Data1 )
    v3 = *(_QWORD *)CLSID_UnknownJunction.Data4 - *(_QWORD *)this->_clsidJunction.Data4;
  v4 = 0;
  if ( v3 )
  {
    clsidJunction = this->_clsidJunction;
  }
  else
  {
    clsidJunction = GUID_NULL;
    v4 = -2147467259;
  }
  *pclsid = clsidJunction;
  return v4;
}
