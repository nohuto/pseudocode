/*
 * XREFs of LibraryEnsureSaveLocation @ 0x1804FE13C
 * Callers:
 *     CommitLibraryChanges @ 0x1804FCED8 (CommitLibraryChanges.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180500C60 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1801EA4B4 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     HasDefaultSaveLocation @ 0x1804FD5E4 (HasDefaultSaveLocation.c)
 *     SetLibraryDefaultSaveLocation @ 0x1804FE2F4 (SetLibraryDefaultSaveLocation.c)
 */

__int64 __fastcall LibraryEnsureSaveLocation(__int64 a1)
{
  int v1; // ebx
  int v3; // ebp
  int v4; // eax
  BOOL v5; // edi
  unsigned int i; // esi
  struct ILocationDescription *v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v3 = HasDefaultSaveLocation(a1, 2);
  v4 = HasDefaultSaveLocation(a1, 3);
  v5 = v4;
  if ( v3 && v4 )
    return (unsigned int)v1;
  v1 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 104LL))(a1, &v9);
  if ( v1 < 0 )
    return (unsigned int)v1;
  for ( i = 0; (!v3 || !v5) && i < v9; ++i )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct ILocationDescription **))(*(_QWORD *)a1 + 112LL))(a1, i, &v8) < 0 )
      continue;
    if ( IsAccessibleLibraryLocation(v8) )
    {
      if ( v3 )
        goto LABEL_13;
      v1 = SetLibraryDefaultSaveLocation(a1, 2LL, i);
      if ( v1 >= 0 )
      {
        v3 = 1;
LABEL_13:
        if ( v1 >= 0 && !v5 )
        {
          v1 = SetLibraryDefaultSaveLocation(a1, 3LL, i);
          v5 = v1 >= 0;
        }
      }
    }
    (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v1 >= 0 && (!v3 || !v5) )
    return (unsigned int)-2147467259;
  return (unsigned int)v1;
}
