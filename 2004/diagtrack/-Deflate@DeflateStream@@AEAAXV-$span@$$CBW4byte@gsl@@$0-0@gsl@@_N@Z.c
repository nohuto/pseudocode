/*
 * XREFs of ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x18006A988
 * Callers:
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18006C2C4 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180079600 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x180005AF4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@U3@U3@U3@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?resize@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x1800A3E44 (-resize@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z.c)
 *     deflate @ 0x1800C3040 (deflate.c)
 *     deflateEnd @ 0x18013DC88 (deflateEnd.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x18017EDA0 (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 */

void __fastcall DeflateStream::Deflate(Deflate *this, __int64 *a2, unsigned __int8 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  int v6; // esi
  int v7; // r14d
  int v8; // r12d
  unsigned __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // [rsp+20h] [rbp-60h]
  int v17; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+64h] [rbp-1Ch] BYREF
  int v19; // [rsp+68h] [rbp-18h] BYREF
  int v20; // [rsp+6Ch] [rbp-14h] BYREF
  unsigned int v21[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  char v23; // [rsp+C8h] [rbp+48h] BYREF
  int v24; // [rsp+D8h] [rbp+58h] BYREF

  v4 = a3;
  v5 = *a2;
  if ( *a2 || a3 )
  {
    v6 = 0;
    *(_QWORD *)this = a2[1];
    v7 = a3;
    *((_DWORD *)this + 2) = v5;
    while ( 1 )
    {
      v8 = *((_DWORD *)this + 2);
      if ( !v8 && *((_DWORD *)this + 6) && !(_BYTE)v4 )
        break;
      v9 = *((_QWORD *)this + 13) - *((_QWORD *)this + 11);
      v10 = *((_QWORD *)this + 12) - *((_QWORD *)this + 11);
      if ( v10 + 4096 >= v9 )
        v9 = v10 + 4096;
      std::vector<enum gsl::byte>::resize((char *)this + 88, v9);
      v11 = v10 + *((_QWORD *)this + 11);
      v12 = *((_QWORD *)this + 12) - *((_QWORD *)this + 11) - v10;
      *((_DWORD *)this + 6) = v12;
      v7 = v4;
      *((_QWORD *)this + 2) = v11;
      v6 = deflate(this, (unsigned int)(4 * v4));
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
      {
        v15 = *((unsigned int *)this + 6);
        v18 = *((_DWORD *)this + 2);
        v24 = v6;
        v17 = v15;
        v19 = v12;
        v20 = v8;
        v23 = v4;
        *(_QWORD *)v21 = this;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v15,
          byte_1803210E6,
          v13,
          v14,
          (__int64)v21,
          (__int64)&v23,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)&v24);
      }
      std::vector<enum gsl::byte>::resize((char *)this + 88, v10 + (unsigned int)(v12 - *((_DWORD *)this + 6)));
      if ( v6 )
      {
        if ( v6 != -5 )
          break;
      }
    }
    if ( v6 != v7 )
    {
      if ( !(_BYTE)v4 )
      {
        deflateEnd(this);
        DeflateStream::DeflateInit(this);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
        (const char *)0x25D,
        v16);
      JUMPOUT(0x18006AB30LL);
    }
  }
}
