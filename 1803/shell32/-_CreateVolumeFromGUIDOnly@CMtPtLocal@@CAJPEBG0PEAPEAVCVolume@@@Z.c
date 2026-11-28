/*
 * XREFs of ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1802BC294
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1800BFF14 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z @ 0x1800BF1C4 (-_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z.c)
 *     ??0CVolume@@QEAA@XZ @ 0x1800BF618 (--0CVolume@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCVolume@@QEAAPEAXI@Z @ 0x18014EB7C (--_GCVolume@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromGUIDOnly(
        PCWSTR pszSrch,
        const unsigned __int16 *a2,
        struct CVolume **a3)
{
  int inserted; // edi
  CVolume *v6; // rax
  CVolume *v7; // rbx
  PWSTR v8; // rax

  *a3 = 0LL;
  inserted = -2147024882;
  v6 = (CVolume *)operator new((DirectUI *)0xF0, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CVolume::CVolume(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    *(_DWORD *)v7 = 1;
    v8 = StrDupW(pszSrch);
    *((_QWORD *)v7 + 1) = v8;
    if ( v8 && (inserted = CMtPtLocal::_InsertVolume(v7), inserted >= 0) )
      *a3 = v7;
    else
      CVolume::`scalar deleting destructor'(v7);
  }
  return (unsigned int)inserted;
}
