/*
 * XREFs of ?_ResizeTarget@ShadingEngine@@AEAAXII@Z @ 0x1802397F4
 * Callers:
 *     ?_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180239AB0 (-_ShadingWndProc@ShadingEngine@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ShadingEngine::_ResizeTarget(ShadingEngine *this, int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+20h] BYREF
  int v9; // [rsp+5Ch] [rbp+24h]

  v3 = (__int64 *)((char *)this + 40);
  v7 = 0LL;
  if ( &v7 != (__int64 *)((char *)this + 40) )
  {
    v7 = *v3;
    v4 = v7;
    *v3 = 0LL;
    if ( v4 )
    {
      v8 = a2;
      v9 = a3;
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 464LL))(v4, &v8);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE6,
          (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
          (const char *)(unsigned int)v5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
