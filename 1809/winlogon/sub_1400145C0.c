/*
 * XREFs of sub_1400145C0 @ 0x1400145C0
 * Callers:
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_14001A350 @ 0x14001A350 (sub_14001A350.c)
 * Callees:
 *     sub_14000CDD0 @ 0x14000CDD0 (sub_14000CDD0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

void __fastcall sub_1400145C0(__int64 a1, int a2, unsigned int a3)
{
  PTP_WORK *v3; // rbx
  _TP_WORK *v5; // rcx
  NTSTATUS v8; // eax

  v3 = (PTP_WORK *)(a1 + 200);
  v5 = *(_TP_WORK **)(a1 + 200);
  if ( v5 )
  {
    TpWaitForWork(v5, 0);
    goto LABEL_3;
  }
  v8 = TpAllocWork(v3, (PTP_WORK_CALLBACK)sub_14000C0D0, &qword_1400AA420, 0LL);
  if ( v8 >= 0 )
  {
LABEL_3:
    qword_1400AA420 = a1;
    dword_1400AA428 = a2;
    dword_1400AA42C = a3;
    TpPostWork(*v3);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 43LL, &unk_14008B188);
    }
    return;
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 42LL, &unk_14008B188, (unsigned int)v8);
  }
  sub_14000CDD0(a1, a2, 0LL, a3, 0);
}
