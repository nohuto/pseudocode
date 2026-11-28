/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18047E160
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18047E160 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x18047E390 (-InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18047E050 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18047E160 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18047EBB0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int v8; // ebx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  char *v16; // r8
  unsigned __int16 v17; // r9
  unsigned __int16 *v18; // rax
  __int64 v19; // rax
  unsigned __int16 v21[40]; // [rsp+30h] [rbp-168h] BYREF
  unsigned __int16 v22[112]; // [rsp+80h] [rbp-118h] BYREF

  v8 = -2147024809;
  if ( !a5 || !*a5 || !a4 )
    return (unsigned int)CFTAssocInfo::Init(this, a2, a3);
  if ( a2 == 8 )
  {
    v8 = CFTAssocInfo::_ClassIDToProgID(this, a3, v21, a4);
    if ( v8 >= 0 )
      return (unsigned int)CFTAssocInfo::InitComplex(this, a2 - 6, v21, a4, a5);
  }
  else if ( a3 )
  {
    if ( *a3 )
    {
      if ( a2 )
      {
        v8 = StringCchCopyW((char *)this + 576, 260LL, (char *)a3);
        if ( v8 >= 0 )
        {
          *((_DWORD *)this + 274) = a2;
          v8 = StringCchCopyW((char *)this + 1100, 260LL, (char *)a5);
          if ( v8 >= 0 )
          {
            *((_DWORD *)this + 405) = a4;
            v8 = StringCchCopyW((char *)v22, 39LL, (char *)this + 576);
            if ( v8 >= 0 )
            {
              v10 = v22;
              v11 = 109LL;
              do
              {
                if ( !*v10 )
                  break;
                ++v10;
                --v11;
              }
              while ( v11 );
              v8 = -2147024809;
              if ( v11 )
                v8 = 0;
              v12 = 109 - v11;
              if ( v11 )
              {
                v13 = &v22[v12];
                v14 = 109 - v12;
                if ( 109 != v12 )
                {
                  v15 = 2147483646LL;
                  v16 = (char *)((char *)L"\\shell" - (char *)v13);
                  do
                  {
                    if ( !v15 )
                      break;
                    v17 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v16);
                    if ( !v17 )
                      break;
                    *v13 = v17;
                    --v15;
                    ++v13;
                    --v14;
                  }
                  while ( v14 );
                }
                v18 = v13 - 1;
                v8 = -2147024774;
                if ( v14 )
                {
                  v18 = v13;
                  v8 = 0;
                }
                *v18 = 0;
              }
              if ( v8 >= 0 )
              {
                v19 = *((_QWORD *)this + 1);
                *((_QWORD *)this + 4) = 0LL;
                *((_QWORD *)this + 5) = 0xFFFFFFFF80000000uLL;
                *((_DWORD *)this + 12) = 131103;
                (*(void (__fastcall **)(char *, unsigned __int16 *, char *))(v19 + 96))(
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
  return (unsigned int)v8;
}
