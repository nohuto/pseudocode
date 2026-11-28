/*
 * XREFs of ?CACLMulti_Create@@YAJPEAPEAUIEnumString@@PEAVCACLMulti@@@Z @ 0x1802F3834
 * Callers:
 *     ?Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z @ 0x1802F3960 (-Clone@CACLMulti@@UEAAJPEAPEAUIEnumString@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     DSA_GetItem @ 0x18009FAC0 (DSA_GetItem.c)
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x1800CFDE0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CACLMulti@@UEAAKXZ @ 0x1800CFF00 (-Release@CACLMulti@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti_Create(HDSA **a1, struct CACLMulti *a2)
{
  int v4; // edi
  HDSA *v5; // rax
  unsigned int v6; // edx
  HDSA *v7; // rbx
  int *v8; // rax
  int v9; // r15d
  int v10; // esi
  struct IUnknown *pitem; // [rsp+20h] [rbp-58h] BYREF

  *a1 = 0LL;
  v4 = -2147024882;
  v5 = (HDSA *)DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v5;
  if ( v5 )
  {
    v5[7] = 0LL;
    *v5 = (HDSA)&CACLMulti::`vftable'{for `IEnumACString'};
    v5[1] = (HDSA)&CACLMulti::`vftable'{for `IObjMgr'};
    v5[2] = (HDSA)&CACLMulti::`vftable'{for `IACList'};
    v5[3] = (HDSA)&CACLMulti::`vftable'{for `ISetCancelObject'};
    v5[4] = (HDSA)&CACLMulti::`vftable'{for `IPersistFolder'};
    *((_DWORD *)v5 + 10) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = (int *)*((_QWORD *)a2 + 6);
    if ( !v8 )
      goto LABEL_14;
    v9 = *v8;
    v4 = 0;
    v10 = 0;
    for ( v7[6] = g_pfn_DSA_Create(32, 8);
          v10 < v9;
          v4 = DSA_GetItem(*((HDSA *)a2 + 6), v10++, &pitem) ? CACLMulti::Append(v7 + 1, pitem) : -2147467259 )
    {
      if ( v4 )
        break;
    }
    *((_DWORD *)v7 + 11) = *((_DWORD *)a2 + 11);
    if ( v4 >= 0 )
      *a1 = v7;
    else
LABEL_14:
      CACLMulti::Release((CACLMulti *)v7, v6);
  }
  return (unsigned int)v4;
}
