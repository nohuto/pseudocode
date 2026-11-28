/*
 * XREFs of ?PrepopulateCallingAppData@CFilePicker@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803207E0
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1803204FC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180321A38 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::PrepopulateCallingAppData(CFilePicker *this, HSTRING a2, HSTRING a3)
{
  __int64 result; // rax
  const char *StringRawBuffer; // rbx
  const char *v8; // rax

  result = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( (int)result >= 0 )
  {
    StringRawBuffer = (const char *)WindowsGetStringRawBuffer(a3, 0LL);
    v8 = (const char *)WindowsGetStringRawBuffer(a2, 0LL);
    return CCallerInformation::PopulateFromCallingProcess((CFilePicker *)((char *)this + 224), v8, StringRawBuffer);
  }
  return result;
}
