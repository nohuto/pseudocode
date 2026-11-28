/*
 * XREFs of ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180009A04
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180009678 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultProgramsMatches::Init(CDefaultProgramsMatches *this, HKEY a2, const unsigned __int16 *a3)
{
  void *v4; // rdi
  int v5; // ebx
  LSTATUS Key; // eax
  _DWORD *v7; // rbp
  _DWORD *v8; // r14
  LSTATUS InfoKeyW; // eax
  void *v10; // rcx
  void *v11; // rcx
  void *v13; // [rsp+60h] [rbp-48h] BYREF
  void *v14; // [rsp+68h] [rbp-40h] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp-38h] BYREF

  *((_QWORD *)this + 7) = a2;
  v4 = 0LL;
  v5 = SHStrDupW(a3, &ppwsz);
  if ( v5 >= 0 )
  {
    Key = RegCreateKeyExW(
            *((HKEY *)this + 7),
            L"SOFTWARE\\RegisteredApplications",
            0,
            0LL,
            0,
            0x20019u,
            0LL,
            (PHKEY)this + 5,
            0LL);
    v5 = Key;
    if ( Key > 0 )
      v5 = (unsigned __int16)Key | 0x80070000;
    if ( v5 >= 0 )
    {
      v7 = (_DWORD *)((char *)this + 28);
      v8 = (_DWORD *)((char *)this + 24);
      InfoKeyW = RegQueryInfoKeyW(
                   *((HKEY *)this + 5),
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   (LPDWORD)this + 9,
                   (LPDWORD)this + 6,
                   (LPDWORD)this + 7,
                   0LL,
                   0LL);
      v5 = InfoKeyW;
      if ( InfoKeyW > 0 )
        v5 = (unsigned __int16)InfoKeyW | 0x80070000;
      if ( v5 >= 0 )
      {
        *v7 += 2;
        v5 = CTCoAllocPolicy::Alloc(v10, 1u, 2LL * (unsigned int)++*v8, &v13);
        if ( v5 >= 0 )
        {
          v5 = CTCoAllocPolicy::Alloc(v11, 1u, (unsigned int)*v7, &v14);
          if ( v5 < 0 )
          {
            v4 = v13;
          }
          else
          {
            *(_QWORD *)this = ppwsz;
            v5 = 0;
            *((_QWORD *)this + 1) = v13;
            *((_QWORD *)this + 2) = v14;
            ppwsz = 0LL;
            CoTaskMemFree(0LL);
          }
          CoTaskMemFree(v4);
        }
      }
    }
    CoTaskMemFree(ppwsz);
  }
  *((_DWORD *)this + 12) = v5 >= 0;
  return (unsigned int)v5;
}
