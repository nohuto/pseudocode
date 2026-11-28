/*
 * XREFs of ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1803FE318
 * Callers:
 *     SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___ @ 0x1803FEC18 (SetUserChoiceAndHash__lambda_56be8491b98e5c76c1f782b208efdf00___.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreSystemTimesEqual(const _SYSTEMTIME *systemTime1, const _SYSTEMTIME *systemTime2)
{
  _FILETIME filetime2; // [rsp+40h] [rbp+18h] BYREF
  _FILETIME filetime1; // [rsp+48h] [rbp+20h] BYREF

  SystemTimeToFileTime(systemTime1, &filetime1);
  SystemTimeToFileTime(systemTime2, &filetime2);
  return filetime1 == filetime2;
}
