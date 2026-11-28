/*
 * XREFs of ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180037B0C
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z @ 0x180036ADC (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18004BB8C (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x180035BA0 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KnownGameList::CreateQueryKnownGameListInstance(
        KnownGameList *this,
        struct KnownGameList::IQueryKnownGameList **a2,
        const unsigned __int16 *a3)
{
  CQueryKnownGameList *v4; // rbx
  int v5; // edi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CQueryKnownGameList *v9; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = (const unsigned __int16 *)a2;
  v4 = 0LL;
  v9 = 0LL;
  if ( !this )
  {
    v7 = 196LL;
LABEL_12:
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      -2);
    goto LABEL_5;
  }
  if ( !a2 )
  {
    v7 = 197LL;
    goto LABEL_12;
  }
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CQueryKnownGameList,CQueryKnownGameList,unsigned short const * &>(
         &v9,
         &v10);
  if ( (unsigned int)(v5 + 2147024894) <= 1 )
  {
LABEL_4:
    v4 = v9;
    goto LABEL_5;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v5,
      -2);
    goto LABEL_4;
  }
  v4 = 0LL;
  *(_QWORD *)this = v9;
  v5 = 0;
LABEL_5:
  if ( v4 )
    (*(void (__fastcall **)(CQueryKnownGameList *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}
