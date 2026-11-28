/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18047F960
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18047F960 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x18047FB90 (-InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18047F850 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18047F960 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1804803A0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  signed int v8; // ebx
  char *v10; // r15
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char *v17; // r9
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rax
  __int64 v20; // rax
  unsigned __int16 v22[40]; // [rsp+30h] [rbp-178h] BYREF
  unsigned __int16 v23[112]; // [rsp+80h] [rbp-128h] BYREF

  v8 = -2147024809;
  if ( !a5 || !*a5 || !a4 )
    return (unsigned int)CFTAssocInfo::Init(this, a2, a3);
  if ( a2 == 8 )
  {
    v8 = CFTAssocInfo::_ClassIDToProgID(this, a3, v22, a4);
    if ( v8 >= 0 )
      return (unsigned int)CFTAssocInfo::InitComplex(this, a2 - 6, v22, a4, a5);
  }
  else if ( a3 )
  {
    if ( *a3 )
    {
      if ( a2 )
      {
        v10 = (char *)this + 576;
        v8 = StringCchCopyW((char *)this + 576, 260LL, (char *)a3);
        if ( v8 >= 0 )
        {
          *((_DWORD *)this + 274) = a2;
          v8 = StringCchCopyW((char *)this + 1100, 260LL, (char *)a5);
          if ( v8 >= 0 )
          {
            *((_DWORD *)this + 405) = a4;
            v8 = StringCchCopyW((char *)v23, 39LL, v10);
            if ( v8 >= 0 )
            {
              v11 = v23;
              v12 = 109LL;
              do
              {
                if ( !*v11 )
                  break;
                ++v11;
                --v12;
              }
              while ( v12 );
              v8 = v12 == 0 ? 0x80070057 : 0;
              if ( v12 )
                v13 = 109 - v12;
              else
                v13 = 0LL;
              if ( v12 )
              {
                v14 = &v23[v13];
                v15 = 109 - v13;
                if ( 109 != v13 )
                {
                  v16 = 2147483646LL;
                  v17 = (char *)((char *)L"\\shell" - (char *)v14);
                  do
                  {
                    if ( !v16 )
                      break;
                    v18 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v17);
                    if ( !v18 )
                      break;
                    *v14 = v18;
                    --v16;
                    ++v14;
                    --v15;
                  }
                  while ( v15 );
                }
                v19 = v14 - 1;
                if ( v15 )
                  v19 = v14;
                v8 = v15 == 0 ? 0x8007007A : 0;
                *v19 = 0;
              }
              if ( v8 >= 0 )
              {
                v20 = *((_QWORD *)this + 1);
                *((_QWORD *)this + 4) = 0LL;
                *((_QWORD *)this + 5) = 0xFFFFFFFF80000000uLL;
                *((_DWORD *)this + 12) = 131103;
                (*(void (__fastcall **)(char *, unsigned __int16 *, char *))(v20 + 96))(
                  (char *)this + 8,
                  v23,
                  (char *)this + 1100);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
