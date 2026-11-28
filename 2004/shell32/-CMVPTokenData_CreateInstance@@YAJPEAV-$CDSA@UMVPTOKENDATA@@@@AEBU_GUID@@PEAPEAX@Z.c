/*
 * XREFs of ?CMVPTokenData_CreateInstance@@YAJPEAV?$CDSA@UMVPTOKENDATA@@@@AEBU_GUID@@PEAPEAX@Z @ 0x18032D96C
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x18032E0B0 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18032E190 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x18032FAE0 (-Release@CMVPTokenData@@UEAAKXZ.c)
 */

__int64 __fastcall CMVPTokenData_CreateInstance(__int64 *a1, __int64 a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rax

  v5 = -2147024882;
  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &CMVPTokenData::`vftable';
    v8 = *a1;
    *a1 = 0LL;
    v7[2] = v8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD890, &GUID_0000010e_0000_0000_c000_000000000046, a3);
    CMVPTokenData::Release((CMVPTokenData *)v7);
  }
  return v5;
}
