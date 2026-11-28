/*
 * XREFs of ?IsEmpty@CString@@QEBAHXZ @ 0x180240444
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CString::IsEmpty(CString *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)this || !*((_DWORD *)this + 3) )
    return 1LL;
  return result;
}
