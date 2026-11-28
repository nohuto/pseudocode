/*
 * XREFs of ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x180470A70
 * Callers:
 *     <none>
 * Callees:
 *     ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x18004E7DC (-NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1804707B0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 */

int __fastcall CRecycleBinBaseEnum::Next(
        CRecycleBinBaseEnum *this,
        __int64 a2,
        struct tagDELETEDITEM *a3,
        unsigned int *a4)
{
  int result; // eax
  struct _WIN32_FIND_DATAW v8; // [rsp+20h] [rbp-278h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( (*((_BYTE *)this + 24) & 0x40) == 0 )
    return 1;
  result = -2147024809;
  if ( !a3 )
    return result;
  while ( 1 )
  {
    result = CRecycleBinBaseEnum::NextItem(this, 1, &v8);
    if ( result < 0 )
    {
      if ( result == -2147024878 )
        return 1;
      goto LABEL_9;
    }
    result = CRecycleBinBase::GetFileData(*((PCWSTR **)this + 2), v8.cFileName, a3);
    if ( result >= 0 )
      break;
    result = 1;
LABEL_9:
    if ( result < 0 )
      return result;
  }
  if ( a4 )
    *a4 = 1;
  return result;
}
