/*
 * XREFs of ??_GIAgentIoReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180012B20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IAgentIoReceiver *__fastcall Microsoft::Diagnostics::IAgentIoReceiver::`scalar deleting destructor'(
        Microsoft::Diagnostics::IAgentIoReceiver *this,
        char a2)
{
  *(_QWORD *)this = &wistd::__function::__base<long (wchar_t *,unsigned __int64,unsigned __int64 *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
