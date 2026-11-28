/*
 * XREFs of GetTokenIL @ 0x1803B088C
 * Callers:
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800E59A8 (-IsProcessLowIL@@YAJPEAX@Z.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x1803B0774 (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MAN.c)
 */

__int64 __fastcall GetTokenIL(void *a1, DWORD *a2, DWORD a3)
{
  int v4; // edi
  HLOCAL v5; // rbx
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  hMem = 0LL;
  v4 = SHQueryToken<_TOKEN_MANDATORY_LABEL>(a1, (__int64)a2, a3, &hMem);
  if ( v4 >= 0 )
  {
    v5 = hMem;
    *a2 = *GetSidSubAuthority(*(PSID *)hMem, 0);
    LocalFree(v5);
  }
  return (unsigned int)v4;
}
