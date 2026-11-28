/*
 * XREFs of ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NAEBV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1800A1FCC
 * Callers:
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z @ 0x1800A1F90 (-IsProgIdEnabled@DynamicProgIdHelpers@@YA_NPEBG@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z @ 0x180285DB8 (-_NextOpenWithList@CEnumHandlers@@AEAAHPEAUOWL@@PEAPEAVCAssocHandler@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800A206C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall DynamicProgIdHelpers::IsProgIdEnabled(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, _BYTE *); // rbx
  __int64 v4; // rax
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  int v9[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = a2;
  v2 = *a1;
  if ( !*a1 )
    return 1;
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v2 + 48LL);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v9, &v10);
  v5 = v3(v2, *(_QWORD *)(v4 + 24), v11);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x85,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v5,
      v9[0]);
  v7 = v11[0];
  if ( v6 < 0 )
    v7 = 1;
  return v7 != 0;
}
