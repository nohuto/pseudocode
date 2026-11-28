/*
 * XREFs of ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FBDFC
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x1803004C8 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x1802FC0E8 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x1802FDE60 (-Release@CMVPToken@@UEAAKXZ.c)
 */

__int64 __fastcall CMVPToken_CreateInstance(HWND a1, const struct MVPTOKENDATA *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v7; // edi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx

  v7 = -2147024882;
  v8 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  v9 = v8;
  if ( v8 )
  {
    v8[7] = 0LL;
    v8[8] = 0LL;
    v8[9] = 0LL;
    *v8 = &CMVPToken::`vftable'{for `IOleObject'};
    v8[1] = &CMVPToken::`vftable'{for `IViewObject'};
    *((_DWORD *)v8 + 4) = 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v9[10] = a1;
    v7 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)(v9 + 3), a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_180582DA0, &GUID_00000112_0000_0000_c000_000000000046, a4);
    CMVPToken::Release((CMVPToken *)v9);
  }
  return (unsigned int)v7;
}
