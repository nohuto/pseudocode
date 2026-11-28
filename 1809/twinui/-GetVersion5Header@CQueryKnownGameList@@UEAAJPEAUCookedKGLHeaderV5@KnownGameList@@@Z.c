/*
 * XREFs of ?GetVersion5Header@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderV5@KnownGameList@@@Z @ 0x18000F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetVersion5Header(
        CQueryKnownGameList *this,
        struct KnownGameList::CookedKGLHeaderV5 *a2)
{
  __int64 v2; // r8
  _OWORD *v3; // rax
  __int128 v4; // xmm1
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v2 = 5LL;
    if ( *((_DWORD *)this + 9) < 5u )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x278,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000DLL,
        v6);
      return 2147942413LL;
    }
    else
    {
      v3 = (_OWORD *)((char *)this + 32);
      do
      {
        *(_OWORD *)a2 = *v3;
        *((_OWORD *)a2 + 1) = v3[1];
        *((_OWORD *)a2 + 2) = v3[2];
        *((_OWORD *)a2 + 3) = v3[3];
        *((_OWORD *)a2 + 4) = v3[4];
        *((_OWORD *)a2 + 5) = v3[5];
        *((_OWORD *)a2 + 6) = v3[6];
        a2 = (struct KnownGameList::CookedKGLHeaderV5 *)((char *)a2 + 128);
        v4 = v3[7];
        v3 += 8;
        *((_OWORD *)a2 - 1) = v4;
        --v2;
      }
      while ( v2 );
      *(_OWORD *)a2 = *v3;
      *((_OWORD *)a2 + 1) = v3[1];
      *((_OWORD *)a2 + 2) = v3[2];
      *((_OWORD *)a2 + 3) = v3[3];
      *((_DWORD *)a2 + 16) = *((_DWORD *)v3 + 16);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x276,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      v6);
    return 2147500035LL;
  }
}
