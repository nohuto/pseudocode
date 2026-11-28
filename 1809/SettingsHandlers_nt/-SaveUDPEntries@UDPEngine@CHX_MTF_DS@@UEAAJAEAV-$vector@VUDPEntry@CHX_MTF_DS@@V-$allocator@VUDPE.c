/*
 * XREFs of ?SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x18025BA40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D19C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     wil::details::lambda_call__lambda_adc020282443c03d67959eceefbc37a8___::_lambda_call__lambda_adc020282443c03d67959eceefbc37a8___ @ 0x18007B314 (wil--details--lambda_call__lambda_adc020282443c03d67959eceefbc37a8___--_lambda_call__lambda_adc0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800B3890 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x18025925C (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHX_MTF_DS::UDPEngine::SaveUDPEntries(__int64 a1, __int64 *a2, __int64 a3)
{
  const wchar_t *v3; // rax
  __int64 v5; // rsi
  unsigned int v6; // edi
  __int64 v7; // rdx
  unsigned __int64 v8; // r13
  size_t v9; // rax
  void *v10; // rax
  void *v11; // rbx
  __int64 v12; // rdx
  size_t v13; // rax
  int v14; // r12d
  __int64 v15; // rsi
  __int64 v16; // rsi
  _QWORD *v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // r14
  _QWORD *v23; // r8
  __int64 v24; // rcx
  _QWORD *v25; // r8
  __int64 v26; // rcx
  size_t v27; // r14
  size_t v28; // rax
  FILE *Stream; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v33; // [rsp+40h] [rbp-C8h]
  FILE **p_Stream; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-B8h]
  __int64 v36; // [rsp+58h] [rbp-B0h]
  _DWORD Destination[5]; // [rsp+68h] [rbp-A0h] BYREF
  int v38; // [rsp+7Ch] [rbp-8Ch]
  int v39; // [rsp+80h] [rbp-88h]
  unsigned int v40; // [rsp+84h] [rbp-84h]
  __time64_t Time[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 Source; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-58h]
  _BYTE Buffer[16]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v45[3056]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D00h] [rbp+BF8h]

  v36 = -2LL;
  v3 = (const wchar_t *)a3;
  v5 = a1;
  v33 = a1;
  v6 = 0;
  Stream = 0LL;
  p_Stream = &Stream;
  LOBYTE(v35) = 1;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v3 = *(const wchar_t **)a3;
  if ( !_wfopen_s(&Stream, v3, L"w+b") )
  {
    std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___(
      *a2,
      a2[1],
      (a2[1] - *a2) / 120 + a2[1] - *a2,
      0);
    v8 = (a2[1] - *a2) / 120;
    memset_0(Destination, 0, 0x40uLL);
    if ( memcpy_s(Destination, 8uLL, "mschxudp", 8uLL) )
    {
      v7 = 424LL;
      goto LABEL_9;
    }
    Destination[3] = 1;
    Destination[2] = 6291458;
    Destination[4] = 64;
    v40 = v8;
    v38 = 4 * v8 + 64;
    _time64(Time);
    if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) != 1 )
    {
      v7 = 433LL;
      goto LABEL_9;
    }
    v9 = 4LL * v40;
    if ( !is_mul_ok(v40, 4uLL) )
      v9 = -1LL;
    v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( !v10 )
    {
      v6 = -2147024882;
      v12 = 438LL;
      goto LABEL_51;
    }
    memset_0(v10, 0, 4LL * v40);
    v13 = fwrite(v11, 4uLL, v40, Stream);
    if ( v13 != v40 )
    {
      v12 = 440LL;
      goto LABEL_50;
    }
    v14 = 0;
    LODWORD(v31) = 0;
    if ( !v8 )
    {
LABEL_37:
      fseek(Stream, 0, 0);
      v39 = v14 + v38;
      if ( fwrite(Destination, 0x40uLL, 1uLL, Stream) != 1 )
      {
        v12 = 497LL;
        goto LABEL_50;
      }
      v28 = fwrite(v11, 4uLL, v40, Stream);
      if ( v28 == v40 )
      {
        *(_BYTE *)(v5 + 52) = 1;
        goto LABEL_53;
      }
      v12 = 498LL;
LABEL_50:
      v6 = -2147467259;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
        (const char *)v6);
LABEL_53:
      operator delete[](v11);
      goto LABEL_54;
    }
    v15 = 0LL;
    v32 = 0LL;
    while ( 1 )
    {
      Source = 0LL;
      v43 = 0LL;
      memset_0(Buffer, 0, 0xC00uLL);
      LOWORD(Source) = 16;
      v16 = 120 * v15;
      v17 = (_QWORD *)(v16 + *a2);
      v18 = v17[2];
      if ( v17[3] >= 8uLL )
        v17 = (_QWORD *)*v17;
      if ( memcpy_s(v45, 0xBF0uLL, v17, 2 * v18) )
      {
        v12 = 457LL;
        goto LABEL_50;
      }
      v19 = *a2;
      v20 = (_QWORD *)(v16 + *a2);
      v21 = v20[2];
      v22 = 2 * v21 + 18;
      if ( v22 > 0xC00 )
      {
        v12 = 459LL;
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
        v12 = 470LL;
        goto LABEL_50;
      }
      v24 = *a2;
      v22 += 2LL * *(_QWORD *)(v16 + *a2 + 48) + 2;
      if ( v22 > 0xC00 )
      {
        v12 = 472LL;
        goto LABEL_50;
      }
LABEL_29:
      WORD2(Source) = v22;
      v25 = (_QWORD *)(v16 + v24 + 64);
      if ( v25[3] >= 8uLL )
        v25 = (_QWORD *)*v25;
      if ( memcpy_s(&Buffer[v22], 3072 - v22, v25, 2LL * *(_QWORD *)(v16 + v24 + 80)) )
      {
        v12 = 477LL;
        goto LABEL_50;
      }
      v26 = *a2;
      v27 = v22 + 2LL * *(_QWORD *)(v16 + *a2 + 80) + 2;
      if ( v27 > 0xC00 )
      {
        v12 = 479LL;
        goto LABEL_50;
      }
      BYTE6(Source) = *(_BYTE *)(v16 + v26 + 96);
      HIBYTE(Source) = *(_BYTE *)(v16 + v26 + 100);
      LOBYTE(v43) = *(_BYTE *)(v16 + v26 + 104);
      BYTE1(v43) = *(_BYTE *)(v16 + v26 + 108);
      HIDWORD(v43) = *(_DWORD *)(v16 + v26 + 112);
      if ( memcpy_s(Buffer, 0xC00uLL, &Source, 0x10uLL) )
      {
        v12 = 487LL;
        goto LABEL_50;
      }
      *((_DWORD *)v11 + v32) = v14;
      if ( fwrite(Buffer, 1uLL, v27, Stream) != v27 )
      {
        v12 = 490LL;
        goto LABEL_50;
      }
      v14 += v27;
      LODWORD(v31) = v31 + 1;
      v15 = (unsigned int)v31;
      v32 = (unsigned int)v31;
      if ( (unsigned int)v31 >= v8 )
      {
        v5 = v33;
        goto LABEL_37;
      }
    }
  }
  v7 = 408LL;
LABEL_9:
  v6 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
    (const char *)0x80004005LL);
LABEL_54:
  wil::details::lambda_call__lambda_adc020282443c03d67959eceefbc37a8___::_lambda_call__lambda_adc020282443c03d67959eceefbc37a8___((__int64)&p_Stream);
  return v6;
}
