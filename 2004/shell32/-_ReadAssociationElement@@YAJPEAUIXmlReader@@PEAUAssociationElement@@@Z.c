/*
 * XREFs of ?_ReadAssociationElement@@YAJPEAUIXmlReader@@PEAUAssociationElement@@@Z @ 0x18006D310
 * Callers:
 *     ?_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x18006D030 (-_ReadDefaultAssociationsElement@@YAJPEAUIXmlReader@@AEAV-$CSimplePointerArrayCoTaskMem@UAssocia.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802B5770 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall _ReadAssociationElement(struct IXmlReader *a1, struct AssociationElement *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int bIgnoreCase; // [rsp+20h] [rbp-58h]
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  LPCWCH v19; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_WORD *)a2 = 0;
  *((_WORD *)a2 + 260) = 0;
  *((_WORD *)a2 + 520) = 0;
  *((_BYTE *)a2 + 1118) = 0;
  *((_WORD *)a2 + 560) = 0;
  *((_WORD *)a2 + 950) = 0;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToFirstAttribute)(a1) )
  {
LABEL_20:
    if ( *(_WORD *)a2 && *((_WORD *)a2 + 520) )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4AD,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)0x8000FFFFLL,
        bIgnoreCase);
      return 2147549183LL;
    }
  }
  else
  {
    while ( 1 )
    {
      v4 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetLocalName)(
             a1,
             &lpString1,
             0LL);
      v5 = v4;
      if ( v4 < 0 )
        break;
      v6 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a1->lpVtbl->GetValue)(a1, &v19, 0LL);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48D,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)(unsigned int)v6,
          bIgnoreCase);
        return v7;
      }
      if ( CompareStringOrdinal(lpString1, -1, L"Identifier", -1, 1) == 2 )
      {
        v8 = StringCchCopyW((unsigned __int16 *)a2, 0x104uLL, v19);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x490,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v8,
            bIgnoreCase);
          return v9;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"ProgId", -1, 1) == 2 )
      {
        v11 = StringCchCopyW((unsigned __int16 *)a2 + 520, 0x27uLL, v19);
        v12 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x494,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v11,
            bIgnoreCase);
          return v12;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"NewBrowserProgId", -1, 1) == 2 )
      {
        v13 = StringCchCopyW((unsigned __int16 *)a2 + 950, 0x27uLL, v19);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x498,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v13,
            bIgnoreCase);
          return v14;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"ApplyOnUpgrade", -1, 1) == 2 )
      {
        *((_BYTE *)a2 + 1118) = CompareStringOrdinal(v19, -1, L"true", -1, 1) == 2;
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"OverwriteIfProgIdIs", -1, 1) == 2 )
      {
        v15 = StringCchCopyW((unsigned __int16 *)a2 + 560, 0x186uLL, v19);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4A0,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v15,
            bIgnoreCase);
          return v16;
        }
      }
      else if ( CompareStringOrdinal(lpString1, -1, L"ApplicationName", -1, 1) != 2 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x4A6,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
          (const char *)0x8000FFFFLL,
          (int)"Unexpected attribute: %ws",
          (const char *)lpString1);
        return 2147549183LL;
      }
      if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a1->lpVtbl->MoveToNextAttribute)(a1) )
        goto LABEL_20;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48C,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v4,
      bIgnoreCase);
    return v5;
  }
}
