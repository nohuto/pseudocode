/*
 * XREFs of ?_ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationElement@@@Z @ 0x1800D48C8
 * Callers:
 *     ?_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x180039AA0 (-_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssocia.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _ReadAssociationElement(struct IXmlReader *a1, struct AssociationElement *a2)
{
  char *v2; // r14
  char *v3; // r15
  char *v4; // r12
  int v7; // ebx
  __int64 v8; // rdx
  char *v9; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH v12; // [rsp+38h] [rbp-18h] BYREF

  v2 = (char *)a2 + 1040;
  v3 = (char *)a2 + 1120;
  *(_WORD *)a2 = 0;
  v4 = (char *)a2 + 1900;
  *((_WORD *)a2 + 260) = 0;
  *((_WORD *)a2 + 520) = 0;
  *((_BYTE *)a2 + 1118) = 0;
  *((_WORD *)a2 + 560) = 0;
  *((_WORD *)a2 + 950) = 0;
  v7 = ((__int64 (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToFirstAttribute)(a1);
  if ( v7 >= 0 )
  {
    while ( 1 )
    {
      v7 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v7 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetValue)(a1, &v12, 0LL);
      if ( CompareStringOrdinal(lpString1, -1, L"Identifier", -1, 1) == 2 )
        break;
      if ( CompareStringOrdinal(lpString1, -1, L"ProgId", -1, 1) == 2 )
      {
        v8 = 39LL;
        v9 = v2;
        goto LABEL_13;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"NewBrowserProgId", -1, 1) == 2 )
      {
        v8 = 39LL;
        v9 = v4;
        goto LABEL_13;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"ApplyOnUpgrade", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"OverwriteIfProgIdIs", -1, 1) != 2 )
        {
          if ( CompareStringOrdinal(lpString1, -1, L"ApplicationName", -1, 1) != 2 )
            v7 = -2147467259;
          goto LABEL_16;
        }
        v8 = 390LL;
        v9 = v3;
        goto LABEL_13;
      }
      *((_BYTE *)a2 + 1118) = CompareStringOrdinal(v12, -1, L"true", -1, 1) == 2;
LABEL_16:
      if ( v7 < 0 )
        return (unsigned int)v7;
      if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToNextAttribute)(a1) )
      {
        if ( !*(_WORD *)a2 || !*(_WORD *)v2 )
          return (unsigned int)-2147467259;
        return (unsigned int)v7;
      }
    }
    v8 = 260LL;
    v9 = (char *)a2;
LABEL_13:
    v7 = StringCchCopyW(v9, v8, (char *)v12);
    goto LABEL_16;
  }
  return (unsigned int)v7;
}
