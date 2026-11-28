/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18040DB30
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18040DB30 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x18040DD50 (-InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18040DA30 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18040DB30 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18040E46C (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int v7; // ebx
  unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int16 *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // r8
  unsigned __int16 v16; // r9
  unsigned __int16 *v17; // rax
  __int64 v18; // rax
  unsigned __int16 v21[40]; // [rsp+40h] [rbp-158h] BYREF
  unsigned __int16 v22[112]; // [rsp+90h] [rbp-108h] BYREF

  v7 = -2147024809;
  if ( !a5 || !*a5 || !a4 )
    return (unsigned int)CFTAssocInfo::Init(this, a2, a3);
  if ( a2 == 8 )
  {
    v7 = CFTAssocInfo::_ClassIDToProgID(this, a3, v21, a4);
    if ( v7 >= 0 )
      return (unsigned int)CFTAssocInfo::InitComplex(this, a2 - 6, v21, a4, a5);
  }
  else if ( a3 )
  {
    if ( *a3 )
    {
      if ( a2 )
      {
        v7 = StringCchCopyW((char *)this + 576, 260LL, (char *)a3);
        if ( v7 >= 0 )
        {
          *((_DWORD *)this + 274) = a2;
          v7 = StringCchCopyW((char *)this + 1100, 260LL, (char *)a5);
          if ( v7 >= 0 )
          {
            *((_DWORD *)this + 405) = a4;
            v7 = StringCchCopyW((char *)v22, 39LL, (char *)this + 576);
            if ( v7 >= 0 )
            {
              v9 = v22;
              v10 = 109LL;
              do
              {
                if ( !*v9 )
                  break;
                ++v9;
                --v10;
              }
              while ( v10 );
              v7 = -2147024809;
              if ( v10 )
                v7 = 0;
              v11 = 109 - v10;
              if ( v10 )
              {
                v12 = &v22[v11];
                v13 = 109 - v11;
                if ( 109 != v11 )
                {
                  v14 = 2147483646LL;
                  v15 = (char *)((char *)L"\\shell" - (char *)v12);
                  do
                  {
                    if ( !v14 )
                      break;
                    v16 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v15);
                    if ( !v16 )
                      break;
                    *v12 = v16;
                    --v14;
                    ++v12;
                    --v13;
                  }
                  while ( v13 );
                }
                v17 = v12 - 1;
                v7 = -2147024774;
                if ( v13 )
                {
                  v17 = v12;
                  v7 = 0;
                }
                *v17 = 0;
              }
              if ( v7 >= 0 )
              {
                v18 = *((_QWORD *)this + 1);
                *((_QWORD *)this + 4) = 0LL;
                *((_QWORD *)this + 5) = 0xFFFFFFFF80000000uLL;
                *((_DWORD *)this + 12) = 131103;
                (*(void (__fastcall **)(char *, unsigned __int16 *, char *))(v18 + 96))(
                  (char *)this + 8,
                  v22,
                  (char *)this + 1100);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
