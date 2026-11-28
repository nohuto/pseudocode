/*
 * XREFs of ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x1800ED218
 * Callers:
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800ED310 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     <none>
 */

void __fastcall ReservedForLocalUse::SqmAppxIntegrityEvaluation(const wchar_t *this, const unsigned __int16 *a2)
{
  int v2; // esi
  __int64 started; // rdi
  _DWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  const wchar_t *v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]
  int v9; // [rsp+48h] [rbp-10h]

  v2 = (int)a2;
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    started = WinSqmStartSession(&unk_180239590, 101457950LL, 0LL);
    if ( started != -1 )
    {
      v5[0] = 16;
      if ( !this || !*this )
        this = L"(null)";
      v6 = this;
      v5[1] = 2;
      v7 = 16;
      v9 = v2;
      v8 = 1;
      WinSqmAddToStreamEx(started, 12348LL, 2LL, v5, 0);
      WinSqmEndSession(started);
    }
  }
}
