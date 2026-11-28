/*
 * XREFs of ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18045C6F4
 * Callers:
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x18045C998 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180240E50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     ??$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUIPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18045B8E4 (--$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 */

__int64 __fastcall CWakeUI::_CreateCommand(CWakeUI *this, int a2, struct IPopupCommand **a3)
{
  unsigned int v3; // edi
  __int128 v5; // xmm0
  _OWORD *v6; // rax
  _OWORD *v7; // rbx
  _OWORD *v8; // rsi
  __int64 v9; // xmm1_8
  struct IPopupCommand **v10; // rax
  struct IPopupCommand *v11; // rbx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int128 v15; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v16[24]; // [rsp+38h] [rbp-28h]
  struct IPopupCommand *v17; // [rsp+50h] [rbp-10h] BYREF

  v3 = 0;
  LODWORD(v17) = a2;
  *(_QWORD *)v16 = this;
  *(_QWORD *)&v15 = CWakeUI::OnDismissEvent;
  DWORD2(v15) = 0;
  v5 = v15;
  *a3 = 0LL;
  *(_OWORD *)&v16[8] = v5;
  v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v8 = 0LL;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v6);
    v8 = v7;
    v9 = *(_QWORD *)&v16[16];
    v7[1] = *(_OWORD *)v16;
    *(_QWORD *)v7 = &off_1805A1198;
    *((_QWORD *)v7 + 4) = v9;
  }
  *(_QWORD *)&v15 = v8;
  v10 = (struct IPopupCommand **)Microsoft::WRL::Details::Make<CWakeUIPopupCommand,unsigned int &,IPopupCommandHandler *>(
                                   &v14,
                                   (int *)&v17,
                                   (__int64 *)&v15);
  v11 = *v10;
  *v10 = 0LL;
  v12 = v14;
  v17 = v11;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v8 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v11 )
  {
    v17 = 0LL;
    *a3 = v11;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return v3;
}
