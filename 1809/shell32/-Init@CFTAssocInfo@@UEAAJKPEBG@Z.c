/*
 * XREFs of ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18047E050
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18047E050 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18047E160 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18047E050 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18047EBB0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

int __fastcall CFTAssocInfo::Init(CFTAssocInfo *this, int a2, unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r9
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned __int16 v9[40]; // [rsp+20h] [rbp-68h] BYREF

  *((_DWORD *)this + 274) = a2;
  *((_WORD *)this + 550) = 0;
  v3 = a3;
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
      v6 = 260LL;
      v7 = 576LL;
    }
    else
    {
      *((_WORD *)this + 288) = 46;
      v6 = 259LL;
      v7 = 578LL;
    }
    StringCchCopyW((char *)this + v7, v6, (char *)a3);
LABEL_14:
    v8 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0xFFFFFFFF80000000uLL;
    *((_DWORD *)this + 12) = 131103;
    (*(void (__fastcall **)(char *, char *, _QWORD, unsigned __int16 *))(v8 + 96))(
      (char *)this + 8,
      (char *)this + 576,
      0LL,
      v3);
    return 0;
  }
  return result;
}
