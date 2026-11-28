/*
 * XREFs of ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNewMenu@@@Z @ 0x18049C168
 * Callers:
 *     CNewMenu_CreateInstance @ 0x1804A4F40 (CNewMenu_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CNewMenu@@QEAA@XZ @ 0x18049C284 (--0CNewMenu@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ @ 0x18049F1EC (-InternalRelease@-$ComPtr@VCNewMenu@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CNewMenu@@QEAAJXZ @ 0x1804A0584 (-RuntimeClassInitialize@CNewMenu@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(CNewMenu **a1)
{
  CNewMenu *v2; // rax
  int v3; // edi
  CNewMenu *v4; // rbx
  CNewMenu *v6; // [rsp+30h] [rbp+8h] BYREF
  CNewMenu *v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CNewMenu *)operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v6 = CNewMenu::CNewMenu(v2);
    v4 = v6;
    v3 = CNewMenu::RuntimeClassInitialize(v6);
    if ( v3 >= 0 )
    {
      if ( v4 )
        _InterlockedIncrement((volatile signed __int32 *)v4 + 13);
      *a1 = v4;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<CNewMenu>::InternalRelease(&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
