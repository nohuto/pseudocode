/*
 * XREFs of CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x180014F38
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180015730 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180040160 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800402B0 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18014CDD0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801B8F10 (-QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801B8FA0 (-QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1801B9000 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180014FD0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
        CAssocShellElement *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  __int64 (__fastcall *v6)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **); // rax
  int VerbDelegate; // eax
  unsigned int v8; // ebx
  struct IAssociationElement *v10; // [rsp+30h] [rbp-28h] BYREF

  v6 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *, struct IAssociationElement **))(*(_QWORD *)a1 + 96LL);
  if ( v6 == CAssocShellElement::_GetVerbDelegate )
    VerbDelegate = CAssocShellElement::_GetVerbDelegate(a1, a3, &v10);
  else
    VerbDelegate = v6(a1, a3, &v10);
  v8 = VerbDelegate;
  if ( VerbDelegate >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IAssociationElement *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           0LL,
           *a4);
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
