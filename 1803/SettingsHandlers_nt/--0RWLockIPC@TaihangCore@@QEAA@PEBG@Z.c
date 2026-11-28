/*
 * XREFs of ??0RWLockIPC@TaihangCore@@QEAA@PEBG@Z @ 0x18007792C
 * Callers:
 *     ??0RWLockIPCReentrant@TaihangCore@@QEAA@PEBG@Z @ 0x180077B28 (--0RWLockIPCReentrant@TaihangCore@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@RWLockIPC@TaihangCore@@IEAAXPECIPEBG@Z @ 0x180077E10 (-Initialize@RWLockIPC@TaihangCore@@IEAAXPECIPEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18008A0D0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800A9E8C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     TaihangCore::SetObjectToLowIntegrity @ 0x1802556B4 (TaihangCore--SetObjectToLowIntegrity.c)
 */

// Hidden C++ exception states: #wind=1
TaihangCore::RWLockIPC *__fastcall TaihangCore::RWLockIPC::RWLockIPC(TaihangCore::RWLockIPC *this, WCHAR *a2)
{
  HANDLE EventW; // rax
  const char *v5; // r9
  char v6; // al
  wil::details::in1diag3 *v7; // rcx
  const WCHAR *lpName; // rax
  HANDLE FileMappingW; // rax
  const char *v10; // r9
  wil::details::in1diag3 *v11; // rcx
  char v12; // al
  wil::details::in1diag3 *v13; // rcx
  volatile unsigned int *v14; // rax
  const char *v15; // r9
  wil::details::in1diag3 *v16; // rcx
  LPCWSTR Src[4]; // [rsp+40h] [rbp-38h] BYREF
  TaihangCore::RWLockIPC *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)this = &TaihangCore::RWLockIPC::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  try
  {
    EventW = CreateEventW(0LL, 0, 0, a2);
    *((_QWORD *)this + 1) = EventW;
    if ( EventW )
    {
      v6 = TaihangCore::SetObjectToLowIntegrity(EventW);
      v7 = retaddr;
      if ( v6 )
      {
        std::wstring::wstring(Src, a2);
        std::wstring::append(Src, L"/FM");
        lpName = (const WCHAR *)Src;
        if ( Src[3] >= (LPCWSTR)8 )
          lpName = Src[0];
        FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, 0x400u, lpName);
        *((_QWORD *)this + 2) = FileMappingW;
        v11 = retaddr;
        if ( FileMappingW )
        {
          v12 = TaihangCore::SetObjectToLowIntegrity(FileMappingW);
          v13 = retaddr;
          if ( v12 )
          {
            v14 = (volatile unsigned int *)MapViewOfFile(*((HANDLE *)this + 2), 2u, 0, 0, 0x400uLL);
            *((_QWORD *)this + 3) = v14;
            v16 = retaddr;
            if ( v14 )
            {
              if ( *(int *)v14 >= 0 )
                TaihangCore::RWLockIPC::Initialize(retaddr, v14, (const unsigned __int16 *)a2);
              std::wstring::~wstring((void **)Src);
              return this;
            }
LABEL_17:
            wil::details::in1diag3::Throw_GetLastError(
              v16,
              (void *)0x4E,
              (unsigned int)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
              v15);
            JUMPOUT(0x180077AF7LL);
          }
LABEL_16:
          wil::details::in1diag3::Throw_Hr(
            v13,
            76LL,
            (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
            (const char *)0x80004005LL);
          goto LABEL_17;
        }
LABEL_15:
        wil::details::in1diag3::Throw_GetLastError(
          v11,
          (void *)0x4B,
          (unsigned int)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
          v10);
        goto LABEL_16;
      }
    }
    else
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x45,
        (unsigned int)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
        v5);
    }
    wil::details::in1diag3::Throw_Hr(
      v7,
      70LL,
      (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
      (const char *)0x80004005LL);
    goto LABEL_15;
  }
  catch ( ... )
  {
    TaihangCore::RWLockIPC::CleanUp(this);
    throw;
  }
  return this;
}
