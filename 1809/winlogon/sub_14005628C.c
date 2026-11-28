/*
 * XREFs of sub_14005628C @ 0x14005628C
 * Callers:
 *     sub_140056078 @ 0x140056078 (sub_140056078.c)
 * Callees:
 *     sub_140019BDC @ 0x140019BDC (sub_140019BDC.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006CE54 @ 0x14006CE54 (sub_14006CE54.c)
 */

__int64 __fastcall sub_14005628C(_DWORD *a1, signed __int32 *a2, signed __int32 *a3, __int64 a4)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  _QWORD *pvBuffer; // rsi
  int v10; // r14d
  __m128i v11; // xmm0
  int v12; // eax
  ULONG v13; // ebx
  signed __int32 *v14; // r12
  __m128i v15; // xmm0
  __m128i v16; // xmm0
  __m128i v17; // xmm0
  int v18; // eax
  signed __int32 LastError; // edi
  PWCH Buffer; // rdi
  unsigned __int64 Length; // rcx
  UNICODE_STRING SourceString; // [rsp+48h] [rbp-A0h] BYREF
  _UNICODE_STRING v24; // [rsp+58h] [rbp-90h] BYREF
  _UNICODE_STRING pszNewPassword; // [rsp+68h] [rbp-80h] BYREF
  _QWORD *v26; // [rsp+78h] [rbp-70h]
  __int64 v27; // [rsp+80h] [rbp-68h] BYREF
  __int64 v28; // [rsp+88h] [rbp-60h]
  struct _SecBufferDesc pOutput; // [rsp+90h] [rbp-58h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+A0h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-38h] BYREF

  v7 = *(_QWORD *)a1;
  v8 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 104LL) + 16LL);
  *(_QWORD *)&pOutput.ulVersion = 0LL;
  pOutput.pBuffers = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  pvBuffer = 0LL;
  v26 = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v24.Length = 0LL;
  v24.Buffer = 0LL;
  *(_QWORD *)&pszNewPassword.Length = 0LL;
  pszNewPassword.Buffer = 0LL;
  *(_QWORD *)&SourceString.Length = 0LL;
  SourceString.Buffer = 0LL;
  v10 = 0;
  *a2 = -1073741715;
  *a3 = -1073741595;
  v11 = *(__m128i *)(v8 + 8);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 8);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v11, 8).m128i_u64[0]);
  v12 = RtlDuplicateUnicodeString(1u, &SourceString, &UnicodeString);
  if ( v12 < 0 )
    goto LABEL_2;
  v15 = *(__m128i *)(v8 + 24);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 24);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v15, 8).m128i_u64[0]);
  v12 = RtlDuplicateUnicodeString(1u, &SourceString, &DestinationString);
  if ( v12 < 0
    || (v16 = *(__m128i *)(v8 + 40),
        *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 40),
        SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v16, 8).m128i_u64[0]),
        v12 = RtlDuplicateUnicodeString(1u, &SourceString, &v24),
        v12 < 0) )
  {
LABEL_2:
    v13 = RtlNtStatusToDosError(v12);
    goto LABEL_3;
  }
  v17 = *(__m128i *)(v8 + 56);
  *(_QWORD *)&SourceString.Length = *(_QWORD *)(v8 + 56);
  SourceString.Buffer = (PWCH)(v8 + _mm_srli_si128(v17, 8).m128i_u64[0]);
  v18 = RtlDuplicateUnicodeString(1u, &SourceString, &pszNewPassword);
  LastError = v18;
  if ( v18 < 0 )
  {
    v13 = RtlNtStatusToDosError(v18);
    Buffer = v24.Buffer;
    if ( v24.Buffer )
    {
      Length = v24.Length;
      v14 = a2;
LABEL_39:
      memset(Buffer, 0, Length);
      goto LABEL_40;
    }
LABEL_3:
    v14 = a2;
    goto LABEL_40;
  }
  if ( a1[2] )
  {
    v13 = sub_14006CE54(*(_QWORD *)(v7 + 24), 0LL);
    if ( v13 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x10000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_140091620, v13);
      }
      if ( v24.Buffer )
        memset(v24.Buffer, 0, v24.Length);
      Buffer = pszNewPassword.Buffer;
      if ( !pszNewPassword.Buffer )
        goto LABEL_3;
      v14 = a2;
LABEL_38:
      Length = pszNewPassword.Length;
      goto LABEL_39;
    }
    v10 = 1;
  }
  v27 = 0xF00000000LL;
  v28 = 0LL;
  pOutput.cBuffers = 1;
  pOutput.pBuffers = (PSecBuffer)&v27;
  if ( ChangeAccountPasswordW(
         (SEC_WCHAR *)L"Negotiate",
         UnicodeString.Buffer,
         DestinationString.Buffer,
         v24.Buffer,
         pszNewPassword.Buffer,
         v10 != 0,
         0,
         &pOutput) < 0 )
    LastError = GetLastError();
  pvBuffer = pOutput.pBuffers->pvBuffer;
  v26 = pvBuffer;
  if ( v10 )
    sub_140019BDC();
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x10000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xBu, (__int64)&unk_140091620, LastError);
  }
  v14 = a2;
  *a2 = LastError;
  *a3 = LastError;
  v13 = 0;
  if ( LastError < 0 )
  {
    *a3 = -1073741823;
    if ( pvBuffer )
    {
      *(_OWORD *)a4 = *(_OWORD *)pvBuffer;
      *(_QWORD *)(a4 + 16) = pvBuffer[2];
    }
    if ( LastError == -1073741716 )
    {
      *a3 = -1073741716;
      if ( pvBuffer )
      {
        if ( (*((_BYTE *)pvBuffer + 4) & 1) != 0 )
          *a3 = -1073741717;
      }
    }
  }
  if ( v24.Buffer )
    memset(v24.Buffer, 0, v24.Length);
  Buffer = pszNewPassword.Buffer;
  if ( pszNewPassword.Buffer )
    goto LABEL_38;
LABEL_40:
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&DestinationString);
  if ( v24.Buffer )
    RtlFreeUnicodeString(&v24);
  if ( pszNewPassword.Buffer )
    RtlFreeUnicodeString(&pszNewPassword);
  if ( pvBuffer )
    FreeContextBuffer(pvBuffer);
  if ( v13 )
  {
    *a3 = -1073741823;
    *v14 = -1073741823;
  }
  return v13;
}
