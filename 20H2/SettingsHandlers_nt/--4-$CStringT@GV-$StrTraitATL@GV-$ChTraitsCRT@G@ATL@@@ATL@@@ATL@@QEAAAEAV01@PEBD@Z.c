/*
 * XREFs of ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z @ 0x1801E6158
 * Callers:
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x1801E5D04 (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x1801E961C (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?PrepareWrite2@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z @ 0x1801E4C5C (-PrepareWrite2@-$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=(
        __int64 *a1)
{
  int v2; // eax
  WCHAR *lpWideCharStr; // r10
  int cchWideChar; // edi
  volatile signed __int32 *v5; // rdx
  __int64 v6; // rdi

  v2 = MultiByteToWideChar(3u, 0, MultiByteStr, -1, 0LL, 0);
  lpWideCharStr = (WCHAR *)*a1;
  cchWideChar = v2 - 1;
  if ( v2 - 1 > 0 )
  {
    if ( ((*((_DWORD *)lpWideCharStr - 3) - cchWideChar) | (1 - *((_DWORD *)lpWideCharStr - 2))) < 0 )
    {
      ATL::CSimpleStringT<unsigned short,0>::PrepareWrite2(a1, cchWideChar);
      lpWideCharStr = (WCHAR *)*a1;
    }
    MultiByteToWideChar(3u, 0, MultiByteStr, -1, lpWideCharStr, cchWideChar);
    if ( cchWideChar <= *(_DWORD *)(*a1 - 12) )
    {
      *(_DWORD *)(*a1 - 16) = cchWideChar;
      *(_WORD *)(*a1 + 2LL * cchWideChar) = 0;
      return a1;
    }
LABEL_14:
    ATL::AtlThrowImpl(-2147024809);
  }
  v5 = (volatile signed __int32 *)(lpWideCharStr - 12);
  v6 = *((_QWORD *)lpWideCharStr - 3);
  if ( !*((_DWORD *)lpWideCharStr - 4) )
    return a1;
  if ( *((int *)v5 + 4) < 0 )
  {
    if ( *((int *)lpWideCharStr - 3) >= 0 )
    {
      *((_DWORD *)lpWideCharStr - 4) = 0;
      *(_WORD *)*a1 = 0;
      return a1;
    }
    goto LABEL_14;
  }
  if ( _InterlockedExchangeAdd(v5 + 4, 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 8LL))(*(_QWORD *)v5);
  *a1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) + 24;
  return a1;
}
