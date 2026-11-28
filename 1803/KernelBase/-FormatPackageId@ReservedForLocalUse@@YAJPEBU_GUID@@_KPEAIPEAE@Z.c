/*
 * XREFs of ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800C8428
 * Callers:
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800C87EC (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x1800C887C (-PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z.c)
 *     PackageIdFromProductId @ 0x1800CC0B0 (PackageIdFromProductId.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800C860C (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800D0C7C (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::FormatPackageId(
        ReservedForLocalUse *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  unsigned __int16 *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r15
  unsigned int v15; // esi
  __int64 v16; // rbx
  __int128 v17; // xmm0
  unsigned __int16 *v18; // rdi
  unsigned __int16 v19[2]; // [rsp+20h] [rbp-108h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-104h] BYREF
  _OWORD v21[5]; // [rsp+30h] [rbp-F8h] BYREF
  unsigned int v22[8]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int Src[20]; // [rsp+A0h] [rbp-88h] BYREF

  v20 = 37;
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
    v13 = v20;
    v14 = *(unsigned int *)v19;
    v15 = 2 * (*(_DWORD *)v19 + v20) + 128;
    if ( *a3 >= v15 )
    {
      *((_QWORD *)a4 + 1) = a2;
      *(_DWORD *)a4 = 0;
      v16 = v13;
      *((_DWORD *)a4 + 1) = 11;
      *((_QWORD *)a4 + 2) = a4 + 24;
      memcpy_0(a4 + 24, Src, 2 * v13);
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
      memcpy_0(v18 + 40, v22, 2 * v14);
      result = 0LL;
    }
    else
    {
      result = 122LL;
    }
    *a3 = v15;
  }
  return result;
}
