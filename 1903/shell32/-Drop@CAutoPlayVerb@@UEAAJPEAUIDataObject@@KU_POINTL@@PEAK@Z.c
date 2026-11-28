/*
 * XREFs of ?Drop@CAutoPlayVerb@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026F3B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180207C30 (-DataObj_GetPath@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     SHChangeNotifyAutoplayDrive @ 0x1802598B8 (SHChangeNotifyAutoplayDrive.c)
 */

__int64 __fastcall CAutoPlayVerb::Drop(
        CAutoPlayVerb *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 result; // rax
  WCHAR pszPath; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 1;
  result = DataObj_GetPath(a2, (char *)&pszPath, 4u);
  if ( (int)result >= 0 )
    return SHChangeNotifyAutoplayDrive(&pszPath);
  return result;
}
