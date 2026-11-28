/*
 * XREFs of ??0RWLockIPC@TaihangCore@@QEAA@PEBG@Z @ 0x18007A8D0
 * Callers:
 *     ??0RWLockIPCReentrant@TaihangCore@@QEAA@PEBG@Z @ 0x18007AADC (--0RWLockIPCReentrant@TaihangCore@@QEAA@PEBG@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@RWLockIPC@TaihangCore@@IEAAXPECIPEBG@Z @ 0x18007AE80 (-Initialize@RWLockIPC@TaihangCore@@IEAAXPECIPEBG@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B32AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B35D4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     TaihangCore::SetObjectToLowIntegrity @ 0x180255860 (TaihangCore--SetObjectToLowIntegrity.c)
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
  TaihangCore::RWLockIPC *result; // rax
  LPCWSTR Src[4]; // [rsp+40h] [rbp-38h] BYREF
  TaihangCore::RWLockIPC *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)this = &TaihangCore::RWLockIPC::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  EventW = CreateEventW(0LL, 0, 0, a2);
  try
  {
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
LABEL_16:
            wil::details::in1diag3::Throw_GetLastError(
              v16,
              (void *)(unsigned int)((_DWORD)v14 + 78),
              (unsigned int)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
              v15);
            JUMPOUT(0x18007AAA7LL);
          }
LABEL_15:
          wil::details::in1diag3::Throw_Hr(
            v13,
            76LL,
            (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
            (const char *)0x80004005LL);
          goto LABEL_16;
        }
LABEL_14:
        wil::details::in1diag3::Throw_GetLastError(
          v11,
          (void *)(unsigned int)((_DWORD)FileMappingW + 75),
          (unsigned int)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\chspinyinds\\lib\\rwlock.cpp",
          v10);
        goto LABEL_15;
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
    goto LABEL_14;
  }
  catch ( ... )
  {
    TaihangCore::RWLockIPC::CleanUp(this);
    throw;
  }
  return result;
}
