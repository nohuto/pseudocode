/*
 * XREFs of sub_1801CD934 @ 0x1801CD934
 * Callers:
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBBE0 @ 0x1801CBBE0 (sub_1801CBBE0.c)
 *     sub_1801D7150 @ 0x1801D7150 (sub_1801D7150.c)
 *     sub_1801D719C @ 0x1801D719C (sub_1801D719C.c)
 *     sub_1801D7218 @ 0x1801D7218 (sub_1801D7218.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1801CD934(__int64 a1, __int64 a2, IUnknown *a3)
{
  HANDLE v6; // rax
  void *v7; // rsi
  HRESULT v8; // ebx
  IUnknown *v9; // rax
  __int64 v10; // r15
  _REASON_CONTEXT Context; // [rsp+38h] [rbp-48h] BYREF
  LONG value; // [rsp+58h] [rbp-28h] BYREF
  DWORD pdwCookie; // [rsp+5Ch] [rbp-24h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  sub_1801D719C(a1, 12572LL);
  sub_1801D7218(a1, 0LL);
  sub_1801D7150(a1, 20LL);
  *(_QWORD *)(a1 + 776) = 0LL;
  *(_DWORD *)(a1 + 784) = 0;
  *(_DWORD *)(a1 + 788) = 0;
  Context.Version = 0;
  Context.Flags = 2;
  Context.Reason.Detailed.LocalizedReasonModule = hInstance;
  *(_OWORD *)(&Context.Reason.SimpleReasonString + 1) = 0xC507uLL;
  v6 = PowerCreateRequest(&Context);
  v7 = v6;
  if ( v6 != (HANDLE)-1LL )
    PowerSetRequest(v6, PowerRequestExecutionRequired);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 788);
  v16 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 312LL))(a2, &v16);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
    if ( v8 >= 0 )
    {
      value = 0;
      if ( PSPropertyBag_ReadLONG(*(IPropertyBag **)(a1 + 688), L"WriteSpeed", &value) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))a3->lpVtbl[14].AddRef)(a3, (unsigned int)value, 0LL);
      v9 = (IUnknown *)sub_180040F50(0x40uLL);
      if ( v9 )
      {
        v9->lpVtbl = (struct IUnknownVtbl *)&off_1805A1DC8;
        v9[1].lpVtbl = (struct IUnknownVtbl *)&stru_180602290;
        v9[2].lpVtbl = (struct IUnknownVtbl *)&unk_1806022A0;
        LODWORD(v9[3].lpVtbl) = 1;
        v9[4].lpVtbl = 0LL;
        v9->lpVtbl = (struct IUnknownVtbl *)&off_1805B25C0;
        v9[5].lpVtbl = (struct IUnknownVtbl *)&off_1805B2580;
        LODWORD(v9[6].lpVtbl) = 1;
        v9[7].lpVtbl = (struct IUnknownVtbl *)a1;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 128), 1u);
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        v10 = (__int64)&v9[5];
        v8 = ConnectToConnectionPoint(v9 + 5, &stru_180602290, 1, a3, &pdwCookie, 0LL);
        if ( v8 >= 0 )
        {
          sub_1801D719C(a1, 12571LL);
          v8 = ((__int64 (__fastcall *)(IUnknown *, __int64))a3->lpVtbl[13].Release)(a3, v15);
          ConnectToConnectionPoint(0LL, &stru_180602290, 0, a3, &pdwCookie, 0LL);
        }
        sub_1801CBBE0(v10);
      }
      else
      {
        v8 = -2147024882;
      }
    }
    sub_1800888BC(&v15);
  }
  if ( v7 != (void *)-1LL )
  {
    PowerClearRequest(v7, PowerRequestExecutionRequired);
    CloseHandle(v7);
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v8;
}
