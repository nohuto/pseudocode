/*
 * XREFs of ?_NextStateRepo@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x1802113D8
 * Callers:
 *     ?Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z @ 0x18020EC80 (-Next@CEnumHandlers@@UEAAJKPEAPEAUIAssocHandler@@PEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1800555B0 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180210A18 (-_CreateAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall CEnumHandlers::_NextStateRepo(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct CProgidArray *a3)
{
  unsigned int v3; // edi
  const WCHAR *v6; // rcx
  unsigned int v7; // eax
  unsigned __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 202) )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 2);
    if ( v6 )
    {
      if ( !*((_DWORD *)this + 203) )
      {
        v7 = StateRepoHelpers::EnumerateProgIdsForFileAssociations(v6, (CEnumHandlers *)((char *)this + 824), a3);
        if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147023741 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x984,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
            (const char *)v7);
        *((_DWORD *)this + 203) = 1;
      }
      v8 = *((unsigned int *)this + 204);
      if ( v8 >= *((_QWORD *)this + 104) )
      {
        *((_DWORD *)this + 202) = 1;
      }
      else
      {
        v9 = (const unsigned __int16 *)*((_QWORD *)this + 2);
        *((_DWORD *)this + 204) = v8 + 1;
        LOBYTE(v3) = (int)_CreateAssocHandler(2, v9, *(WCHAR **)(*((_QWORD *)this + 103) + 8 * v8), a2) >= 0;
      }
    }
  }
  return v3;
}
