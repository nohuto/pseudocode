/*
 * XREFs of ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800DCC88
 * Callers:
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800DCF18 (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002559C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800DCE28 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800E3930 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::FormatPackageId(
        ReservedForLocalUse *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned int v6; // esi
  __int64 result; // rax
  __int64 v8; // r8
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  unsigned __int16 *v12; // r9
  __int64 v13; // r12
  __int64 v14; // rcx
  unsigned int v15; // r14d
  __int64 v16; // rbx
  __int128 v17; // xmm0
  unsigned __int16 *v18; // rdi
  unsigned __int16 v19[2]; // [rsp+20h] [rbp-B9h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-B5h] BYREF
  _OWORD v21[5]; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int v22[8]; // [rsp+80h] [rbp-59h] BYREF
  unsigned int Src[20]; // [rsp+A0h] [rbp-39h] BYREF

  v20 = 37;
  v6 = 0;
  if ( !ReservedForLocalUse::FormatProductId(this, (const struct _GUID *)&v20, Src, a4) )
    return 87LL;
  v8 = 40LL;
  v9 = v21;
  do
  {
    if ( v8 == -2147483606 )
      break;
    v10 = *(_WORD *)((char *)v9 + (char *)L"CN=" - (char *)v21);
    if ( !v10 )
      break;
    *v9++ = v10;
    --v8;
  }
  while ( v8 );
  v11 = v9 - 1;
  if ( v8 )
    v11 = v9;
  *v11 = 0;
  RtlStringCchCatW((unsigned __int16 *)v21, 40LL, (char *)Src);
  *(_DWORD *)v19 = 14;
  result = ARI::Internal::PackagePublisherIdFromPublisher((ARI::Internal *)v21, v19, v22, v12);
  if ( !(_DWORD)result )
  {
    v13 = *(unsigned int *)v19;
    v14 = v20;
    v15 = 2 * (*(_DWORD *)v19 + v20) + 128;
    if ( *a3 >= v15 )
    {
      *(_DWORD *)a4 = 0;
      *((_DWORD *)a4 + 1) = 11;
      v16 = v14;
      *((_QWORD *)a4 + 1) = 0LL;
      *((_QWORD *)a4 + 2) = a4 + 24;
      memcpy_0(a4 + 24, Src, 2 * v14);
      v17 = v21[0];
      v18 = &a4[v16 + 24];
      *((_QWORD *)a4 + 3) = v18;
      *(_OWORD *)v18 = v17;
      *((_OWORD *)v18 + 1) = v21[1];
      *((_OWORD *)v18 + 2) = v21[2];
      *((_OWORD *)v18 + 3) = v21[3];
      *((_OWORD *)v18 + 4) = v21[4];
      *((_QWORD *)a4 + 4) = 0LL;
      *((_QWORD *)a4 + 5) = v18 + 40;
      memcpy_0(v18 + 40, v22, 2 * v13);
    }
    else
    {
      v6 = 122;
    }
    *a3 = v15;
    return v6;
  }
  return result;
}
