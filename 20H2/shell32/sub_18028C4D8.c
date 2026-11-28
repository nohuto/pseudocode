/*
 * XREFs of sub_18028C4D8 @ 0x18028C4D8
 * Callers:
 *     sub_18028C390 @ 0x18028C390 (sub_18028C390.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18028C42C @ 0x18028C42C (sub_18028C42C.c)
 */

signed int __fastcall sub_18028C4D8(HMODULE a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT (__cdecl *DllGetClassObject)(const IID *, const IID *, LPVOID *); // rdi
  signed int result; // eax

  *a5 = 0LL;
  DllGetClassObject = (HRESULT (__cdecl *)(const IID *, const IID *, LPVOID *))GetProcAddress(a1, "DllGetClassObject");
  if ( DllGetClassObject )
    return sub_18028C42C((__int64 (__fastcall *)(__int64, const IID *, __int64 *))DllGetClassObject, a2, a3, a4, a5);
  result = sub_180036360();
  if ( result >= 0 )
    return sub_18028C42C((__int64 (__fastcall *)(__int64, const IID *, __int64 *))DllGetClassObject, a2, a3, a4, a5);
  return result;
}
