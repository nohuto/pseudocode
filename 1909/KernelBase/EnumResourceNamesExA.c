/*
 * XREFs of EnumResourceNamesExA @ 0x1800F4F70
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x18001D848 (EnumResourceNamesInternal.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x18007CEA0 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdA @ 0x1801010E4 (BaseDllMapResourceIdA.c)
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
