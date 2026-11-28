/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180037EB0
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x180035E28 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // r13d
  unsigned int v9; // r14d
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rbx
  __crt_locale_pointers *locale; // rbp
  int v15; // edi
  wint_t v16; // ax
  int v17; // edi
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+28h] [rbp-40h]
  unsigned int v23; // [rsp+2Ch] [rbp-3Ch]
  __int64 v24; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_DWORD *)this + 10) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x328,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21);
    return 2147942487LL;
  }
  v4 = *((_DWORD *)this + 11);
  if ( v4 >= a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x329,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21);
    return 2147942487LL;
  }
  v5 = *((_DWORD *)this + 12);
  if ( v5 >= a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32A,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21);
    return 2147942487LL;
  }
  v6 = *((_DWORD *)this + 9);
  v7 = *((_DWORD *)this + 13);
  if ( v6 == 5 )
  {
    if ( v7 != 16 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32E,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v21);
      return 2147942487LL;
    }
  }
  else
  {
    if ( v7 < 0x10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x333,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v21);
      return 2147942487LL;
    }
    if ( v6 < 2 )
      goto LABEL_7;
  }
  if ( *((_DWORD *)this + 15) > 2u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x339,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21);
    return 2147942487LL;
  }
LABEL_7:
  if ( v6 >= 3 && (unsigned __int16)(*((_WORD *)this + 33) - 1) > 8u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33F,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      v21);
    return 2147942487LL;
  }
  if ( v4 + v5 >= v5 )
  {
    if ( v4 + v5 >= a2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x343,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v21);
      return 2147942487LL;
    }
    v8 = v5 / v7;
    if ( v5 % v7 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x344,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v21);
      return 2147942487LL;
    }
    v9 = 0;
    if ( !(v5 / v7) )
      return 0LL;
    while ( 1 )
    {
      v10 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, _QWORD, __int64 *))(*(_QWORD *)this + 88LL))(
              this,
              v9,
              &v21);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34F,
          (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)v10,
          v21);
        return v11;
      }
      if ( v22 >= a2 )
      {
        v19 = retaddr;
        v20 = 849LL;
        goto LABEL_41;
      }
      if ( v23 >= a2 )
      {
        v19 = retaddr;
        v20 = 850LL;
        goto LABEL_41;
      }
      if ( v23 + v22 < v22 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x353,
          (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x80070216LL,
          v21);
        return 2147942934LL;
      }
      if ( v23 + v22 > a2 )
      {
        v19 = retaddr;
        v20 = 852LL;
        goto LABEL_41;
      }
      if ( !v9 )
        goto LABEL_24;
      v12 = v21;
      if ( (_WORD)v21 )
        break;
LABEL_25:
      ++v9;
      v24 = v12;
      if ( v9 >= v8 )
        return 0LL;
    }
    v13 = 0LL;
    locale = _create_locale(0, "C");
    while ( (unsigned int)v13 < 4 )
    {
      v15 = _towlower_l(*((_WORD *)&v24 + v13), locale);
      v16 = _towlower_l(*((_WORD *)&v21 + v13), locale);
      v13 = (unsigned int)(v13 + 1);
      v17 = v15 - v16;
      if ( v17 )
        goto LABEL_23;
    }
    v17 = v13 != 4;
LABEL_23:
    _free_locale(locale);
    if ( v17 >= 0 )
    {
      v19 = retaddr;
      v20 = 859LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        v19,
        (void *)v20,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        v21);
      return 2147942487LL;
    }
LABEL_24:
    v12 = v21;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x342,
    (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)0x80070216LL,
    v21);
  return 2147942934LL;
}
