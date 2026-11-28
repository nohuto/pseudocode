/*
 * XREFs of ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x18003B960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::OsEvents::ReceiveSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  char v5; // di
  _QWORD *v8; // r14
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx

  v5 = 0;
  v8 = a2;
  v9 = a2;
  if ( a2[3] >= 8uLL )
    v9 = (_QWORD *)*a2;
  if ( (unsigned int)_o__wcsicmp(v9, L"UTC:AppInteractivitySummary") )
  {
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    if ( !(unsigned int)_o__wcsicmp(v8, L"UTC:PowerBugcheck") )
    {
      if ( a4[3] >= 8uLL )
        a4 = (_QWORD *)*a4;
      if ( !(unsigned int)_o__wcsicmp(a4, L"Enabled") )
      {
        v17 = a5;
        if ( a5[3] >= 8uLL )
          v17 = (_QWORD *)*a5;
        *(_BYTE *)(a1 + 56) = (unsigned int)_o__wcstoui64(v17, 0LL, 0LL) != 0;
        return 1;
      }
    }
  }
  else
  {
    v10 = a4;
    if ( a4[3] >= 8uLL )
      v10 = (_QWORD *)*a4;
    if ( !(unsigned int)_o__wcsicmp(v10, L"AISFlags") )
    {
      v11 = a5;
      *(_BYTE *)(a1 + 28) = 1;
      if ( a5[3] >= 8uLL )
        v11 = (_QWORD *)*a5;
      *(_DWORD *)(a1 + 24) = _o__wcstoui64(v11, 0LL, 0LL);
      return 1;
    }
    v12 = a4;
    if ( a4[3] >= 8uLL )
      v12 = (_QWORD *)*a4;
    if ( !(unsigned int)_o__wcsicmp(v12, L"AIDPFlags") )
    {
      v13 = a5;
      *(_BYTE *)(a1 + 36) = 1;
      if ( a5[3] >= 8uLL )
        v13 = (_QWORD *)*a5;
      *(_DWORD *)(a1 + 32) = _o__wcstoui64(v13, 0LL, 0LL);
      return 1;
    }
    v14 = a4;
    if ( a4[3] >= 8uLL )
      v14 = (_QWORD *)*a4;
    if ( !(unsigned int)_o__wcsicmp(v14, L"AISPeriodInS") )
    {
      v15 = a5;
      *(_BYTE *)(a1 + 44) = 1;
      if ( a5[3] >= 8uLL )
        v15 = (_QWORD *)*a5;
      *(_DWORD *)(a1 + 40) = _o__wcstoui64(v15, 0LL, 0LL);
      return 1;
    }
    if ( a4[3] >= 8uLL )
      a4 = (_QWORD *)*a4;
    if ( !(unsigned int)_o__wcsicmp(a4, L"AISBitPeriodInS") )
    {
      v16 = a5;
      *(_BYTE *)(a1 + 52) = 1;
      if ( a5[3] >= 8uLL )
        v16 = (_QWORD *)*a5;
      *(_DWORD *)(a1 + 48) = _o__wcstoui64(v16, 0LL, 0LL);
      return 1;
    }
  }
  return v5;
}
