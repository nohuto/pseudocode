/*
 * XREFs of ?SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x18025B640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C4B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180258EBC (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHX_MTF_DS::UDPEngine::SaveUDPEntries(__int64 a1, __int64 *a2, __int64 a3)
{
  const wchar_t *v3; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // r12
  unsigned int v8; // edi
  size_t v9; // rax
  void *v10; // rax
  void *v11; // rbx
  __int64 v12; // rdx
  size_t v13; // rax
  int v14; // r15d
  __int64 v15; // r13
  __int64 v16; // rdi
  _QWORD *v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  _QWORD *v23; // r8
  __int64 v24; // rcx
  _QWORD *v25; // r8
  __int64 v26; // rcx
  size_t v27; // rsi
  size_t v28; // rax
  FILE *Stream; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v33; // [rsp+40h] [rbp-C8h]
  FILE **p_Stream; // [rsp+48h] [rbp-C0h]
  char v35; // [rsp+50h] [rbp-B8h]
  _DWORD Destination[5]; // [rsp+58h] [rbp-B0h] BYREF
  int v37; // [rsp+6Ch] [rbp-9Ch]
  int v38; // [rsp+70h] [rbp-98h]
  unsigned int v39; // [rsp+74h] [rbp-94h]
  __time64_t Time[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 Source; // [rsp+98h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-68h]
  _BYTE Buffer[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v44[3056]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CF0h] [rbp+BE8h]

  v33 = -2LL;
  v3 = (const wchar_t *)a3;
  v5 = a1;
  v32 = a1;
  Stream = 0LL;
  p_Stream = &Stream;
  v35 = 1;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v3 = *(const wchar_t **)a3;
  if ( _wfopen_s(&Stream, v3, L"w+b") )
  {
    v6 = 403LL;
LABEL_9:
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
      (const char *)0x80004005LL);
    goto LABEL_54;
  }
  std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(
    *a2,
    a2[1],
    (a2[1] - *a2) / 120 + a2[1] - *a2,
    0);
  v7 = (a2[1] - *a2) / 120;
  memset_0(Destination, 0, 0x40uLL);
  if ( memcpy_s(Destination, 8uLL, "mschxudp", 8uLL) )
  {
    v6 = 419LL;
    goto LABEL_9;
  }
  Destination[3] = 1;
  Destination[2] = 6291458;
  Destination[4] = 64;
  v39 = v7;
  v37 = 4 * v7 + 64;
  _time64(Time);
  if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) != 1 )
  {
    v6 = 428LL;
    goto LABEL_9;
  }
  v9 = 4LL * v39;
  if ( !is_mul_ok(v39, 4uLL) )
    v9 = -1LL;
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( !v10 )
  {
    v8 = -2147024882;
    v12 = 433LL;
    goto LABEL_51;
  }
  memset_0(v10, 0, 4LL * v39);
  v13 = fwrite(v11, 4uLL, v39, Stream);
  if ( v13 != v39 )
  {
    v12 = 435LL;
    goto LABEL_50;
  }
  v14 = 0;
  LODWORD(v31) = 0;
  if ( v7 )
  {
    v15 = 0LL;
    while ( 1 )
    {
      Source = 0LL;
      v42 = 0LL;
      memset_0(Buffer, 0, 0xC00uLL);
      LOWORD(Source) = 16;
      v16 = 120 * v15;
      v17 = (_QWORD *)(120 * v15 + *a2);
      v18 = v17[2];
      if ( v17[3] >= 8uLL )
        v17 = (_QWORD *)*v17;
      if ( memcpy_s(v44, 0xBF0uLL, v17, 2 * v18) )
      {
        v12 = 452LL;
        goto LABEL_50;
      }
      v19 = *a2;
      v20 = (_QWORD *)(v16 + *a2);
      v21 = v20[2];
      v22 = 2 * v21 + 18;
      if ( v22 > 0xC00 )
      {
        v12 = 454LL;
        goto LABEL_50;
      }
      if ( v21 == v20[6] )
      {
        if ( !(unsigned int)std::wstring::compare((__int64)v20, v20 + 4) )
        {
          WORD1(Source) = Source;
          v24 = *a2;
          goto LABEL_29;
        }
        v19 = *a2;
      }
      WORD1(Source) = v22;
      v23 = (_QWORD *)(v16 + v19 + 32);
      if ( v23[3] >= 8uLL )
        v23 = (_QWORD *)*v23;
      if ( memcpy_s(&Buffer[v22], 3072 - v22, v23, 2LL * *(_QWORD *)(v16 + v19 + 48)) )
      {
        v12 = 465LL;
        goto LABEL_50;
      }
      v24 = *a2;
      v22 += 2LL * *(_QWORD *)(v16 + *a2 + 48) + 2;
      if ( v22 > 0xC00 )
      {
        v12 = 467LL;
        goto LABEL_50;
      }
LABEL_29:
      WORD2(Source) = v22;
      v25 = (_QWORD *)(v16 + v24 + 64);
      if ( v25[3] >= 8uLL )
        v25 = (_QWORD *)*v25;
      if ( memcpy_s(&Buffer[v22], 3072 - v22, v25, 2LL * *(_QWORD *)(v16 + v24 + 80)) )
      {
        v12 = 472LL;
        goto LABEL_50;
      }
      v26 = *a2;
      v27 = v22 + 2LL * *(_QWORD *)(v16 + *a2 + 80) + 2;
      if ( v27 > 0xC00 )
      {
        v12 = 474LL;
        goto LABEL_50;
      }
      BYTE6(Source) = *(_BYTE *)(v16 + v26 + 96);
      HIBYTE(Source) = *(_BYTE *)(v16 + v26 + 100);
      LOBYTE(v42) = *(_BYTE *)(v16 + v26 + 104);
      BYTE1(v42) = *(_BYTE *)(v16 + v26 + 108);
      HIDWORD(v42) = *(_DWORD *)(v16 + v26 + 112);
      if ( memcpy_s(Buffer, 0xC00uLL, &Source, 0x10uLL) )
      {
        v12 = 482LL;
        goto LABEL_50;
      }
      *((_DWORD *)v11 + v15) = v14;
      if ( fwrite(Buffer, 1uLL, v27, Stream) != v27 )
      {
        v12 = 485LL;
        goto LABEL_50;
      }
      v14 += v27;
      LODWORD(v31) = v31 + 1;
      v15 = (unsigned int)v31;
      if ( (unsigned int)v31 >= v7 )
      {
        v5 = v32;
        break;
      }
    }
  }
  fseek(Stream, 0, 0);
  v38 = v14 + v37;
  if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) != 1 )
  {
    v12 = 492LL;
    goto LABEL_50;
  }
  v28 = fwrite(v11, 4uLL, v39, Stream);
  if ( v28 == v39 )
  {
    *(_BYTE *)(v5 + 52) = 1;
    v8 = 0;
    goto LABEL_53;
  }
  v12 = 493LL;
LABEL_50:
  v8 = -2147467259;
LABEL_51:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
    (const char *)v8);
LABEL_53:
  operator delete[](v11);
LABEL_54:
  if ( Stream )
    fclose(Stream);
  return v8;
}
