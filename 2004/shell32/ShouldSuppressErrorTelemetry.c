/*
 * XREFs of ShouldSuppressErrorTelemetry @ 0x18027F698
 * Callers:
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x18005D520 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     _lambda_dff1e4f21de69a328c1312141931a9b9_::operator() @ 0x180120028 (_lambda_dff1e4f21de69a328c1312141931a9b9_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall ShouldSuppressErrorTelemetry(unsigned __int64 a1)
{
  __int64 v1; // rdx
  bool result; // al

  result = (unsigned int)a1 <= 0x35 && (v1 = 0x2000000020000CLL, _bittest64(&v1, a1)) || (_DWORD)a1 == 67;
  return result;
}
