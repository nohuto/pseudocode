/*
 * XREFs of sub_18032D8E8 @ 0x18032D8E8
 * Callers:
 *     sub_18032CF80 @ 0x18032CF80 (sub_18032CF80.c)
 *     sub_18032D0B0 @ 0x18032D0B0 (sub_18032D0B0.c)
 * Callees:
 *     sub_18032D6E0 @ 0x18032D6E0 (sub_18032D6E0.c)
 */

void __fastcall sub_18032D8E8(
        __int64 (__fastcall ****a1)(_QWORD, __int64),
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_18032D6E0(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
