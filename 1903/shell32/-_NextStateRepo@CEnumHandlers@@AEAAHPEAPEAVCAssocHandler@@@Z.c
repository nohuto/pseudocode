/*
 * XREFs of ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x18001E094
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x180004AB0 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180001C50 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180096920 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEnumHandlers::_NextStateRepo(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct CProgidArray *a3)
{
  unsigned int v3; // edi
  StateRepoHelpers *v6; // rcx
  unsigned int v7; // eax
  unsigned __int64 v8; // r8
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 202) )
  {
    v6 = (StateRepoHelpers *)*((_QWORD *)this + 2);
    if ( v6 )
    {
      if ( !*((_DWORD *)this + 203) )
      {
        v7 = StateRepoHelpers::EnumerateProgIdsForFileAssociations(v6, (CEnumHandlers *)((char *)this + 824), a3);
        if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147023741 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x89A,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
            (const char *)v7,
            v11);
        *((_DWORD *)this + 203) = 1;
      }
      v8 = *((unsigned int *)this + 204);
      if ( v8 < *((_QWORD *)this + 104) )
      {
        v10 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 204) = v8 + 1;
        LOBYTE(v3) = (int)_CreateAssocHandler(0x40u, v10, *(_QWORD *)(*((_QWORD *)this + 103) + 8 * v8), a2) >= 0;
      }
      else
      {
        *((_DWORD *)this + 202) = 1;
      }
    }
  }
  return v3;
}
