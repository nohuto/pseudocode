/*
 * XREFs of sub_18055B208 @ 0x18055B208
 * Callers:
 *     sub_1801BD85C @ 0x1801BD85C (sub_1801BD85C.c)
 *     sub_1801BD940 @ 0x1801BD940 (sub_1801BD940.c)
 *     sub_1801BDA1C @ 0x1801BDA1C (sub_1801BDA1C.c)
 *     sub_180220F60 @ 0x180220F60 (sub_180220F60.c)
 *     sub_180222E20 @ 0x180222E20 (sub_180222E20.c)
 *     sub_180222F34 @ 0x180222F34 (sub_180222F34.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18055B208(__int64 a1, __int64 a2, __int64 a3, ...)
{
  signed int LastError; // eax
  signed int v7; // ebx
  signed int v8; // eax
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 (__fastcall *v11)(__int64, __int64, __int64, _QWORD); // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, __int64 (__fastcall *)(__int64, __int64, __int64, _QWORD));
  if ( sub_18008B370(ulCookie) )
    goto LABEL_5;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( v7 >= 0 )
  {
LABEL_5:
    sub_18008B168((FARPROC *)va, "TaskDialogIndirect");
    if ( v11 )
      goto LABEL_9;
    v8 = GetLastError();
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
LABEL_9:
      v7 = v11(a1, a2, a3, 0LL);
    if ( ulCookie[0] )
      DeactivateActCtx(0, ulCookie[0]);
  }
  return (unsigned int)v7;
}
