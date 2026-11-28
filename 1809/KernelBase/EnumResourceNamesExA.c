/*
 * XREFs of EnumResourceNamesExA @ 0x1800F7440
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     EnumResourceNamesInternal @ 0x180042170 (EnumResourceNamesInternal.c)
 *     BaseDllFreeResourceId @ 0x1800455E0 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdA @ 0x180103318 (BaseDllMapResourceIdA.c)
 */

BOOL __stdcall EnumResourceNamesExA(
        HMODULE hModule,
        LPCSTR lpType,
        ENUMRESNAMEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  WCHAR *v9; // rax
  char *v10; // rdi
  int v12; // ebx

  v9 = (WCHAR *)BaseDllMapResourceIdA(lpType);
  v10 = (char *)v9;
  if ( v9 == (WCHAR *)-1LL )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    v12 = EnumResourceNamesInternal(
            (__int64)hModule,
            v9,
            (unsigned int (__fastcall *)(__int64, PVOID, __int64, __int64))lpEnumFunc,
            lParam,
            dwFlags,
            LangId,
            1);
    BaseDllFreeResourceId(v10);
    return v12;
  }
}
