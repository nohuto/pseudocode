/*
 * XREFs of ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x180008F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(
        CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *this)
{
  CConnectedSearchTransport::CConnectedEndpoint::~CConnectedEndpoint((CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)this + 40));
}
