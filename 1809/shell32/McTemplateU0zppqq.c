/*
 * XREFs of McTemplateU0zppqq @ 0x1801DB270
 * Callers:
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18008B300 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180099E08 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180096A6C (McGenEventWrite.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

ULONG McTemplateU0zppqq(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-31h] BYREF
  const wchar_t *v5; // [rsp+40h] [rbp-21h]
  __int64 v6; // [rsp+48h] [rbp-19h]
  va_list v7; // [rsp+50h] [rbp-11h]
  __int64 v8; // [rsp+58h] [rbp-9h]
  va_list v9; // [rsp+60h] [rbp-1h]
  __int64 v10; // [rsp+68h] [rbp+7h]
  va_list v11; // [rsp+70h] [rbp+Fh]
  __int64 v12; // [rsp+78h] [rbp+17h]
  va_list v13; // [rsp+80h] [rbp+1Fh]
  __int64 v14; // [rsp+88h] [rbp+27h]
  __int64 v15; // [rsp+C8h] [rbp+67h] BYREF
  va_list va; // [rsp+C8h] [rbp+67h]
  __int64 v17; // [rsp+D0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+D0h] [rbp+6Fh]
  __int64 v19; // [rsp+D8h] [rbp+77h] BYREF
  va_list va2; // [rsp+D8h] [rbp+77h]
  va_list va3; // [rsp+E0h] [rbp+7Fh] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  v6 = 54LL;
  v5 = L"CDefView::_pCollectionSink";
  v8 = 8LL;
  va_copy(v7, va);
  va_copy(v9, va1);
  va_copy(v11, va2);
  va_copy(v13, va3);
  v10 = 8LL;
  v12 = 4LL;
  v14 = 4LL;
  return McGenEventWrite(a1, a2, a3, 6u, (PEVENT_DATA_DESCRIPTOR)v4);
}
