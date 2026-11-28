/*
 * XREFs of BindCtx_RegisterFolderEnumMode_0 @ 0x180460AF4
 * Callers:
 *     ?_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z @ 0x180463C64 (-_ConvertIDListType@CHomeGroupUserGroupedFolder@@AEAAJW4FOLDER_ENUM_MODE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1804F66B8 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18003AB30 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     BindCtx_RegisterObjectParam_8 @ 0x180460BB0 (BindCtx_RegisterObjectParam_8.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode_0(__int64 a1, int a2, _QWORD *a3)
{
  char *v6; // rax
  __int64 v7; // rdx
  CDummyUnknown *v8; // rbx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = (char *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (CDummyUnknown *)v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v6 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v6 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v6 + 6) = 1;
    *((_DWORD *)v6 + 14) = a2;
    *(GUID *)(v6 + 40) = GUID_NULL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = BindCtx_RegisterObjectParam_8(a1, v7, v8, a3);
    CDummyUnknown::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
