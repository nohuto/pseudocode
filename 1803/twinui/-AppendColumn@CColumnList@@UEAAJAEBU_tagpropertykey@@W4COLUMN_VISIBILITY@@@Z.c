/*
 * XREFs of ?AppendColumn@CColumnList@@UEAAJAEBU_tagpropertykey@@W4COLUMN_VISIBILITY@@@Z @ 0x1803ACE10
 * Callers:
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x1803ACEBC (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?Create@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z @ 0x18028DDF8 (-Create@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x1803ACE90 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 */

__int64 __fastcall CColumnList::AppendColumn(__int64 a1, __int128 *a2, int a3)
{
  HDSA *v3; // rdi
  unsigned int v6; // ebx
  __int128 v7; // xmm0
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+34h] [rbp-24h]

  v3 = (HDSA *)(a1 + 24);
  v6 = -2147024882;
  if ( *(_QWORD *)(a1 + 24) || CDSA_Base<CColumnList::ALCOLINFO>::Create(v3, 8) )
  {
    v7 = *a2;
    v10 = *((_DWORD *)a2 + 4);
    v9 = v7;
    v11 = a3;
    return (unsigned int)CDSA_Base<CColumnList::ALCOLINFO>::AppendItem(v3, &v9);
  }
  return v6;
}
