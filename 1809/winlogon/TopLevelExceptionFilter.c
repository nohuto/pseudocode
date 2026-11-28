/*
 * XREFs of TopLevelExceptionFilter @ 0x140034410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TopLevelExceptionFilter(_EXCEPTION_POINTERS *a1)
{
  PEXCEPTION_RECORD ExceptionRecord; // rax
  int v2; // ecx

  ExceptionRecord = a1->ExceptionRecord;
  if ( a1->ExceptionRecord->ExceptionCode == -529697949 && ExceptionRecord->NumberParameters == 4 )
  {
    v2 = ExceptionRecord->ExceptionInformation[0];
    if ( (unsigned int)(v2 - 429065504) <= 2 || v2 == 26820608 )
      terminate();
  }
  return 0LL;
}
