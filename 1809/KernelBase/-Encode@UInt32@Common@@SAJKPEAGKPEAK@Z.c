/*
 * XREFs of ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x180009D84
 * Callers:
 *     GetPackageVolumeSisPath @ 0x180009C10 (GetPackageVolumeSisPath.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800E1F98 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall Common::UInt32::Encode(unsigned int a1, unsigned __int16 *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // r8d
  char *v5; // rbx
  unsigned int i; // r10d
  int v8; // esp
  unsigned int v9; // edx
  int v10; // esp
  __int64 v11; // rax
  _BYTE v13[10]; // [rsp+0h] [rbp-28h]
  char v14; // [rsp+Ah] [rbp-1Eh] BYREF

  v4 = 0;
  v5 = &v14;
  v14 = 0;
  for ( i = a1; i >= 0xA; i /= 0xAu )
    *--v5 = i % 0xA + 48;
  *(v5 - 1) = i + 48;
  v9 = v8 + 11 - ((_DWORD)v5 - 1);
  if ( v9 > 0xB )
    return 2147942522LL;
  if ( v9 )
  {
    do
    {
      v11 = (_DWORD)v5 - 1 - v10 + v4++;
      *a2++ = (unsigned __int8)v13[v11];
    }
    while ( v4 < v9 );
  }
  *a4 = v9;
  return 0LL;
}
