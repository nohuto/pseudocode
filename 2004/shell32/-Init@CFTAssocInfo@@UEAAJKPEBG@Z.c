/*
 * XREFs of ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1804A5F00
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1804A5F00 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1804A6000 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x18043EDD8 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1804A5F00 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1804A6A30 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

int __fastcall CFTAssocInfo::Init(CFTAssocInfo *this, int a2, unsigned __int16 *a3)
{
  int result; // eax
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // [rsp+28h] [rbp-80h]
  unsigned int v8; // [rsp+30h] [rbp-78h]
  unsigned __int16 v9[40]; // [rsp+40h] [rbp-68h] BYREF

  *((_DWORD *)this + 274) = a2;
  *((_WORD *)this + 550) = 0;
  *((_DWORD *)this + 405) = 0;
  result = -2147024809;
  if ( (a2 & 8) != 0 )
  {
    result = CFTAssocInfo::_ClassIDToProgID(this, a3, v9, (unsigned int)a3);
    if ( result >= 0 )
      return CFTAssocInfo::Init(this, 2u, v9);
    return result;
  }
  if ( !a3 )
  {
    if ( a2 != 2 )
      return result;
    goto LABEL_14;
  }
  if ( *a3 && a2 )
  {
    if ( a2 != 1 || *a3 == 46 )
    {
      v5 = 260LL;
      v6 = 576LL;
    }
    else
    {
      *((_WORD *)this + 288) = 46;
      v5 = 259LL;
      v6 = 578LL;
    }
    StringCchCopyW((char *)this + v6, v5, (char *)a3);
LABEL_14:
    CRegSupport::RSInitRoot(
      (CFTAssocInfo *)((char *)this + 8),
      HKEY_CLASSES_ROOT,
      (const unsigned __int16 *)this + 288,
      0LL,
      0x2001Fu,
      v7,
      v8);
    return 0;
  }
  return result;
}
