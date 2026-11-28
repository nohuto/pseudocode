/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180036104
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x1800369D4 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x1800368D0 (-GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int a2)
{
  unsigned int v4; // edx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // r12d
  unsigned int v8; // r14d
  __int64 (__fastcall *v9)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  int TOCByIndex; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // r15d
  int v15; // ebx
  wint_t v16; // ax
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-40h]
  unsigned int v21; // [rsp+2Ch] [rbp-3Ch]
  __int64 v22; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !*((_DWORD *)this + 10) )
  {
    v18 = 801LL;
    goto LABEL_33;
  }
  v4 = *((_DWORD *)this + 11);
  if ( v4 >= a2 )
  {
    v18 = 802LL;
    goto LABEL_33;
  }
  v5 = *((_DWORD *)this + 12);
  if ( v5 >= a2 )
  {
    v18 = 803LL;
    goto LABEL_33;
  }
  if ( *((_DWORD *)this + 9) == 5 )
  {
    if ( *((_DWORD *)this + 13) != 16 )
    {
      v18 = 807LL;
      goto LABEL_33;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 13) < 0x10u )
    {
      v18 = 812LL;
      goto LABEL_33;
    }
    if ( *((_DWORD *)this + 9) < 2u )
      goto LABEL_7;
  }
  if ( *((_DWORD *)this + 15) > 2u )
  {
    v18 = 818LL;
    goto LABEL_33;
  }
LABEL_7:
  if ( *((_DWORD *)this + 9) >= 3u && (unsigned __int16)(*((_WORD *)this + 33) - 1) > 8u )
  {
    v18 = 824LL;
    goto LABEL_33;
  }
  v6 = v4 + v5;
  if ( v4 + v5 < v5 )
  {
    v18 = 827LL;
    v11 = v6 < v5 ? 0x80070216 : 0;
    goto LABEL_35;
  }
  if ( v6 >= a2 )
  {
    v18 = 828LL;
    goto LABEL_33;
  }
  v7 = v5 / *((_DWORD *)this + 13);
  if ( v5 % *((_DWORD *)this + 13) )
  {
    v18 = 829LL;
    goto LABEL_33;
  }
  v8 = 0;
  if ( !(v5 / *((_DWORD *)this + 13)) )
    return 0LL;
  while ( 1 )
  {
    v9 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))(*(_QWORD *)this + 88LL);
    if ( v9 == CQueryKnownGameList::GetTOCByIndex )
      TOCByIndex = CQueryKnownGameList::GetTOCByIndex(this, v8, (struct KnownGameList::CookedKGLTableOfContents *)&v19);
    else
      TOCByIndex = v9(this, v8, (struct KnownGameList::CookedKGLTableOfContents *)&v19);
    v11 = TOCByIndex;
    if ( TOCByIndex < 0 )
    {
      v18 = 840LL;
      goto LABEL_35;
    }
    if ( v20 >= a2 )
    {
      v18 = 842LL;
      goto LABEL_33;
    }
    if ( v21 >= a2 )
      break;
    if ( v21 + v20 < v20 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        844LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    if ( v21 + v20 > a2 )
    {
      v18 = 845LL;
      goto LABEL_33;
    }
    if ( !v8 )
      goto LABEL_28;
    v12 = v19;
    if ( (_WORD)v19 )
    {
      v13 = 0;
      v14 = 0;
      do
      {
        if ( v14 >= 4 )
          break;
        v15 = _towlower_l(*((_WORD *)&v22 + v14), g_InvariantLocale);
        v16 = _towlower_l(*((_WORD *)&v19 + v14++), g_InvariantLocale);
        v13 = v15 - v16;
      }
      while ( !v13 );
      if ( !v13 )
        v13 = v14 != 4;
      if ( v13 >= 0 )
      {
        v18 = 852LL;
        goto LABEL_33;
      }
LABEL_28:
      v12 = v19;
    }
    ++v8;
    v22 = v12;
    if ( v8 >= v7 )
      return 0LL;
  }
  v18 = 843LL;
LABEL_33:
  v11 = -2147024809;
LABEL_35:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)v11);
  return v11;
}
