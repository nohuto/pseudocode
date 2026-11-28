/*
 * XREFs of CNewMenu_CreateInstance @ 0x1804CA800
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180065BF0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x1804C1D88 (--$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x1804C4A94 (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CNewMenu_CreateInstance(__int64 a1, const GUID *a2, CNewMenu **a3)
{
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  CNewMenu *v11; // rax
  const GUID *v12; // rcx
  CNewMenu *v13; // r8
  const GUID *v14; // rcx
  const GUID *v15; // rcx
  const GUID *v16; // rcx
  __int64 v17; // r8
  CNewMenu *v18; // rcx
  CNewMenu *v20; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease((__int64 *)&v20);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(&v20);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a3 = 0LL;
    if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v18 = v20;
      *a3 = v20;
      (*(void (__fastcall **)(CNewMenu *))(*(_QWORD *)v18 + 8LL))(v18);
      goto LABEL_22;
    }
    if ( InlineIsEqualGUID(v9, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      v11 = v20;
    }
    else
    {
      if ( InlineIsEqualGUID(v10, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719)
        || InlineIsEqualGUID(v12, &GUID_000214f4_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v14, &GUID_000214e4_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v15, &GUID_000214e8_0000_0000_c000_000000000046) )
      {
        *a3 = v13;
        goto LABEL_15;
      }
      if ( !InlineIsEqualGUID(v16, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2) )
      {
        v6 = -2147467262;
LABEL_16:
        if ( v6 < 0 )
        {
          v7 = (unsigned int)v6;
          v8 = 920LL;
          goto LABEL_21;
        }
        (*(void (__fastcall **)(CNewMenu *))(*(_QWORD *)*a3 + 8LL))(*a3);
LABEL_22:
        v6 = 0;
        goto LABEL_23;
      }
      v11 = (CNewMenu *)(v17 + 8);
    }
    *a3 = v11;
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  v7 = (unsigned int)v5;
  v8 = 919LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)v7);
LABEL_23:
  Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v6;
}
