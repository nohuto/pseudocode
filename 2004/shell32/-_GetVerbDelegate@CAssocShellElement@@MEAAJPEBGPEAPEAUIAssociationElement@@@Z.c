/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800145B0
 * Callers:
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1802279E0 (-_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1800142E0 (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 *     ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z @ 0x1800146F8 (--0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z.c)
 *     ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x1800ACE64 (-_PathAppend@@YAHPEBG0PEAG_K@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        STRSAFE_PCNZWCH pszSrc,
        struct IAssociationElement **a3,
        unsigned __int64 a4)
{
  const wchar_t *v5; // rdi
  CAssocShellVerbElement *v7; // rbx
  __int64 v8; // r14
  __int64 result; // rax
  CAssocShellVerbElement *v10; // rax
  struct IAssociationElement *v11; // rbx
  struct IQuerySource *v12; // [rsp+38h] [rbp-260h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v14[264]; // [rsp+50h] [rbp-248h] BYREF

  v5 = pszSrc;
  v7 = 0LL;
  *a3 = 0LL;
  v8 = *((_QWORD *)this + 3);
  if ( !v8 )
    return 2147500037LL;
  pv = 0LL;
  if ( pszSrc )
  {
    _PathAppend(L"shell", pszSrc, v14, a4);
    result = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, struct IQuerySource **))(*(_QWORD *)v8 + 80LL))(
               v8,
               v14,
               &v12);
    goto LABEL_4;
  }
  result = CAssocShellElement::_DefaultVerbSource(this, &v12, (PCWSTR *)&pv);
  if ( (int)result >= 0 )
  {
    v5 = (const wchar_t *)pv;
LABEL_4:
    if ( (int)result >= 0 )
    {
      v10 = (CAssocShellVerbElement *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
        v7 = CAssocShellVerbElement::CAssocShellVerbElement(v10, this, v12, *((HKEY *)this + 7), v5);
      v11 = (struct IAssociationElement *)(((unsigned __int64)v7 + 8) & -(__int64)(v7 != 0LL));
      *a3 = v11;
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v12 + 16LL))(v12);
      CoTaskMemFree(pv);
      result = v11 == 0LL ? 0x8007000E : 0;
    }
  }
  if ( (_DWORD)result == -2147024894 )
    return 2147943555LL;
  return result;
}
