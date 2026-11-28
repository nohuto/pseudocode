/*
 * XREFs of sub_1800FB980 @ 0x1800FB980
 * Callers:
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 *     sub_180350434 @ 0x180350434 (sub_180350434.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FB980(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  LocalFree(*(HLOCAL *)(a1 + 112));
  LocalFree(*(HLOCAL *)(a1 + 8));
  LocalFree(*(HLOCAL *)(a1 + 120));
  LocalFree(*(HLOCAL *)(a1 + 144));
  LocalFree(*(HLOCAL *)(a1 + 152));
  LocalFree(*(HLOCAL *)(a1 + 160));
  LocalFree(*(HLOCAL *)(a1 + 168));
  LocalFree(*(HLOCAL *)(a1 + 176));
  LocalFree(*(HLOCAL *)(a1 + 128));
  LocalFree(*(HLOCAL *)(a1 + 232));
  result = Global_WindowsStorage_Untyped_MountPoint(v2);
  --*(_DWORD *)(result + 1464);
  return result;
}
