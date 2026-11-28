/*
 * XREFs of ?BeginEventImpl@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@2IIPEBX@Z @ 0x1801FA5D8
 * Callers:
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x1801FBFA8 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_ScaleCompute@utl@@YA_K_K0E@Z @ 0x1801FBD0C (-_ScaleCompute@utl@@YA_K_K0E@Z.c)
 */

__int64 __fastcall JsonEventReaderBase::BeginEventImpl(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  char v14; // r10
  __int64 v15; // r11
  int v16; // ecx
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-38h]
  _QWORD v20[3]; // [rsp+40h] [rbp-18h] BYREF

  LOBYTE(a3) = *((_BYTE *)a1 + 32);
  v12 = a1[2] + utl::_ScaleCompute(*(utl **)(a4 + 16), a1[3], a3, a4);
  *((_DWORD *)a1 + 9) = 0;
  *((_DWORD *)a1 + 14) = 0;
  a1[6] = v12;
  *((_DWORD *)a1 + 15) = a8;
  a1[8] = a9;
  v13 = *a1;
  *((_BYTE *)a1 + 34) = v14;
  a1[5] = v15;
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64, int))(v13 + 16))(a1, a2, a4, a5, a6, a7);
  if ( !*((_DWORD *)a1 + 14) && !*((_BYTE *)a1 + 34) )
  {
    *((_DWORD *)a1 + 14) = 50;
    v16 = *(unsigned __int16 *)(a4 + 4);
    v20[0] = L"event";
    v17 = *a1;
    LODWORD(v19) = v16;
    v20[1] = 5LL;
    (*(void (**)(__int64 *, __int64, _QWORD *, const wchar_t *, ...))(v17 + 8))(
      a1,
      a2,
      v20,
      L"[ERROR:EventHeader.Flags=%x]",
      v19);
  }
  return a2;
}
